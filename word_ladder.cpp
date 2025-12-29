#include <vector>
#include <string>
#include <iostream>
#include <queue>

class Solution {

struct holder
{
    holder(std::string& wd)
	:word(wd){}
    std::string word;
    int visited = 0;
    int visited2s = 0;
    int minPath = 1000;
    std::vector<holder*> adjacents{};
};

public:
    bool compareIndex(std::string a, std::string b)
	{
	    int ind = 0;
	    for ( int i =0; i < a.size(); i++)
	    {
		if(a[i] == b[i])
		    ind++;
	    }
	    if(ind + 1 == a.size())
		return true;
	    return false;
	}

    int bfs_inNode(holder *node, std::string searchPattern, int searchCount)
	{
	    //std::cout<< "I am in " << node->word << '\n';
	    if(node->word == searchPattern)
	    {
		//std::cout<< "I am find " << node->word << " " << searchCount <<'\n';
		node->visited--;
		return searchCount;
	    }
	    if(searchCount < node->minPath)
		node->minPath = searchCount;
	    else
		return 50000;
	    if(node->visited)
	    {
		//std::cout<< "I cycle, go back\n";
		return 50000;
	    }

	    node->visited++;
	    int min = 50000;
	    for(int i = 0; i < node->adjacents.size(); i++)
	    {
		if(node->adjacents[i] == nullptr)
		    continue;
		auto a = bfs_inNode(node->adjacents[i], searchPattern, searchCount+1);
		if(a < min)
		    min = a;
	    }
	    //std::cout << "out from node\n";
	    node->visited--;
	    return min;
	}
    int ladderLength(std::string beginWord, std::string endWord, std::vector<std::string>& wordList) {

	std::vector<holder*> hold;
	struct holder* begin = new holder(beginWord);
	struct holder* end = {};

	hold.push_back(begin);
	for(int i =0; i < wordList.size(); i++)
	{
	    if(wordList[i] == beginWord)
		continue;
	    auto newholder = new holder(wordList[i]);
	    hold.push_back(newholder);
	    if(wordList[i] == beginWord)
		begin = newholder;
	    if(wordList[i] == endWord)
		end = newholder;
	}
	if(!end)
	    return 0;
	for(int i =0; i < hold.size(); i++)
	{
	    for(int j = i + 1; j < hold.size(); j++)
	    {
		if(compareIndex(hold[i]->word, hold[j]->word))
		    {
			//std::cout << "adgese " << hold[i]->word << " and  " << hold[j]->word << '\n';
			hold[i]->adjacents.push_back(hold[j]);
			hold[j]->adjacents.push_back(hold[i]);
		    }
	    }
	}

	/* for(auto real:hold) */
	/* { */
	/*     std::cout << " node " << real->word << " adj "; */
	/*     for(auto time:real->adjacents) */
	/*     { */
	/* 	if(time != nullptr) */
	/* 	    std::cout << time->word <<' '; */
	/*     } */
	/*     std::cout << '\n'; */
	/* } */

	std::queue<holder*> newQ;
	newQ.push(begin);
	while(!newQ.empty())
	{
	    auto real = newQ.front();
	    if(!real)
		continue;
	    real->visited2s++;
	    newQ.pop();
	    for(auto man: real->adjacents)
	    {
		if(man && !man->visited2s)
		{
		    newQ.push(man);
		}
	    }
	    for(int i =0; i < real->adjacents.size(); i++)
	    {
		auto first_real = real->adjacents[i];
		if(!first_real)
		    continue;
		//	std::cout << " remove from "<< first_real->word << " ";
		for(int j = i+1; j < real->adjacents.size();j++)
		{
		    auto second_real = real->adjacents[j];
		    if(!second_real)
			continue;

		    for(int k = 0; k < first_real->adjacents.size(); k++)
		    {
			for(int f = 0; f < second_real->adjacents.size(); f++)
			{
			    if(first_real->adjacents[k] == second_real && second_real->adjacents[f] == first_real)
			    {
				//std::cout << "  some node " <<  second_real->word << '\n';
				second_real->adjacents[f] = nullptr;
				first_real->adjacents[k] = nullptr;
				goto out;
			    }
			}
		    out:
			continue;
		    }
		}
	    }
	}
	int shortest = 50000;
	auto new_finder = bfs_inNode(begin, end->word, 1);
	if(new_finder == shortest)
	    return 0;
	return new_finder;
    }
};


int main()
{
    std::vector<std::string> vect = {"hot","dot","dog","lot","log","cog"};
    vect = {"hot","cog","dog","tot","hog","hop","pot","dot"};
    //vect = {"hot","dog","cog","pot","dot"};
    vect = {"si","go","se","cm","so","ph","mt","db","mb","sb","kr","ln","tm","le","av",
	"sm","ar","ci","ca","br","ti","ba","to","ra","fa","yo",
	"ow","sn","ya","cr","po","fe","ho","ma","re","or","rn","au","ur","rh","sr","tc","lt",
	"lo","as","fr","nb","yb","if","pb","ge","th","pm","rb","sh","co","ga","li","ha","hz","no",
	"bi","di","hi","qa","pi","os","uh","wm","an","me","mo","na","la","st","er","sc","ne","mn",
	"mi","am","ex","pt","io","be","fm","ta","tb","ni","mr","pa","he","lr","sq","ye"};

    vect = {"kid","tag","pup","ail","tun","woo","erg","luz","brr","gay","sip","kay","per","val","mes","ohs","now","boa","cet","pal","bar","die","war","hay","eco","pub","lob","rue",
	"fry","lit","rex","jan","cot","bid","ali","pay","col","gum","ger","row","won","dan","rum","fad","tut","sag","yip","sui","ark","has","zip","fez","own","ump","dis","ads",
	"max","jaw","out","btu","ana","gap","cry","led","abe","box","ore","pig","fie","toy","fat","cal","lie","noh","sew","ono","tam","flu","mgm","ply","awe","pry","tit","tie",
	"yet","too","tax","jim","san","pan","map","ski","ova","wed","non","wac","nut","why","bye","lye","oct","old","fin","feb","chi","sap","owl","log","tod","dot","bow","fob",
	"for","joe","ivy","fan","age","fax","hip","jib","mel","hus","sob","ifs","tab","ara","dab","jag","jar","arm","lot","tom","sax","tex","yum","pei","wen","wry","ire","irk",
	"far","mew","wit","doe","gas","rte","ian","pot","ask","wag","hag","amy","nag","ron","soy","gin","don","tug","fay","vic","boo","nam","ave","buy","sop","but","orb","fen",
	"paw","his","sub","bob","yea","oft","inn","rod","yam","pew","web","hod","hun","gyp","wei","wis","rob","gad","pie","mon","dog","bib","rub","ere","dig","era","cat","fox",
	"bee","mod","day","apr","vie","nev","jam","pam","new","aye","ani","and","ibm","yap","can","pyx","tar","kin","fog","hum","pip","cup","dye","lyx","jog","nun","par","wan",
	"fey","bus","oak","bad","ats","set","qom","vat","eat","pus","rev","axe","ion","six","ila","lao","mom","mas","pro","few","opt","poe","art","ash","oar","cap","lop","may"
	,"shy","rid","bat","sum","rim","fee","bmw","sky","maj","hue","thy","ava","rap","den","fla","auk","cox","ibo","hey","saw","vim","sec","ltd","you","its","tat","dew","eva"
	,"tog","ram","let","see","zit","maw","nix","ate","gig","rep","owe","ind","hog","eve","sam","zoo","any","dow","cod","bed","vet","ham","sis","hex","via","fir","nod","mao"
	,"aug","mum",
	"hoe","bah","hal","keg","hew","zed","tow","gog","ass","dem","who","bet","gos","son","ear","spy","kit","boy","due","sen","oaf","mix","hep","fur","ada","bin"
	,"nil","mia","ewe","hit","fix",
	"sad","rib","eye","hop","haw","wax","mid","tad","ken","wad","rye","pap","bog","gut","ito","woe","our","ado","sin","mad","ray","hon","roy",
	"dip","hen","iva","lug","asp","hui","yak","bay","poi","yep",
	"bun","try","lad","elm","nat","wyo","gym","dug","toe","dee","wig","sly","rip","geo","cog","pas","zen",
	"odd"
	,"nan","lay","pod","fit","hem","joy","bum","rio","yon","dec","leg","put","sue","dim","pet","yaw","nub","bit","bur","sid","sun","oil","red","doc","moe","caw","eel","dix"
	,"cub","end","gem","off","yew","hug","pop","tub","sgt","lid","pun","ton","sol","din","yup","jab","pea","bug","gag","mil","jig","hub","low","did","tin","get","gte","sox"
	,"lei","mig","fig","lon","use","ban","flo","nov","jut","bag","mir","sty","lap","two","ins","con","ant","net","tux","ode","stu","mug","cad","nap","gun","fop","tot","sow",
	"sal","sic","ted","wot","del","imp","cob","way","ann","tan","mci","job","wet","ism","err","him","all","pad","hah","hie","aim","ike","jed","ego","mac","baa","min","com",
	"ill","was","cab","ago","ina","big","ilk","gal","tap","duh","ola","ran","lab","top","gob","hot","ora","tia","kip","han","met","hut","she","sac","fed","goo","tee","ell",
	"not","act","gil","rut","ala","ape","rig","cid","god","duo","lin","aid","gel","awl","lag","elf","liz","ref","aha","fib","oho","tho","her","nor","ace","adz","fun","ned",
	"coo","win","tao","coy","van","man","pit","guy","foe","hid","mai","sup","jay","hob","mow","jot","are","pol","arc","lax","aft","alb","len","air","pug","pox","vow","got"
	,"meg","zoe","amp","ale","bud","gee","pin","dun","pat","ten","mob"};
    Solution sol;
    std::cout << sol.ladderLength("cet","ism", vect);
}
