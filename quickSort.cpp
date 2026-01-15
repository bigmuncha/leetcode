#include <vector>
#include <iostream>
#include <assert.h>
#include <thread>
void makeSort(std::vector<int>& vect,const int left,const int right)
{
    std::this_thread::sleep_for(std::chrono::seconds{1});
    if(left >= right || left < 0)
	return;
    auto pivotElem = vect[right];
    std::cout <<" start procedure pivot is "<< pivotElem << " left is " << left << " right is "<< right<<'\n';
    for(int i = left; i <= right; i++)
    {
	std::cout << vect[i] <<' ';
    }
    std::cout << '\n';
    auto leftIndex = left;
    auto rightIndex = right - 1;
    while(leftIndex < rightIndex)
    {
	if(vect[leftIndex] <= pivotElem)
	{
	    std::cout <<" inc " << leftIndex;
	    leftIndex++;
	}
	else
	{
	    std::cout <<" swap " << vect[leftIndex] << " " << vect[rightIndex];
	    std::swap(vect[leftIndex], vect[rightIndex]);
	    --rightIndex;
	}
    }
    std::swap(vect[right], vect[rightIndex + 1]);
    std::cout << "\nstop procedure pivot index is " << leftIndex<< '\n';
    for(int i = left; i <= right; i++)
    {
	std::cout << vect[i] <<' ';
    }
    std::cout << '\n';
    makeSort(vect, left, leftIndex);
    makeSort(vect, rightIndex + 1, right);
}


void makeSort(std::vector<int>& vect)
{
    auto left = 0;
    auto right = vect.size() - 1;
    makeSort(vect, left, right);
}

#include <iostream>
int main()
{
    std::vector<int> om{ 9, 22, -1,12, 5,0,3,-9, 212,9,9,0,5};
    for(auto a: om)
    {
	std::cout << a << ' ';
    }
    std::cout <<std::endl;
    makeSort(om);
    for(auto a: om)
    {
	std::cout << a << ' ';
    }
    std::cout <<"\n";
}
