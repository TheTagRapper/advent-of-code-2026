#include <vector>
#include <bits/stdc++.h>
#include <stdio.h>


// from geeks for geeks
struct myComp {
    constexpr bool operator()(
        std::pair<int, int> const& a,
        std::pair<int, int> const& b)
        const noexcept
    {
        return a.second < b.second;
    }
};

std::vector<int> read_from_file()
{
	std::ifstream MyFile("input.txt");
	std::vector<int> vec;
	std::string myText;

	while (getline(MyFile, myText)) {
		vec.push_back(stoi(myText));
	}

	return vec;
}

int main()
{
	//std::vector<int> vec = {57, 57, 55, 57, 76, 78, 57 , 45, 43, 78, 43, 76, 43, 78, 57, 45, 57, 76, 43, 43, 76};

	std::vector<int> vec = read_from_file();

	std::map<int, int> freq;	  

	for (size_t i = 0; i < vec.size(); i++)
	{
		if (freq.find(vec[i]) == freq.end())
		{
			freq.insert({vec[i], 0});
		}
		else
		{
			freq[vec[i]] += 1;
		}
	}

	int product = 1;
	std::priority_queue<std::pair<int,int>, std::vector<std::pair<int,int>>, myComp> pq;

	for (auto it = freq.begin(); it != freq.end(); ++it)
	{
		pq.push({it->first, it->second});
	}

	for (int i = 0; i < 3; i++)
	{
		printf("%d\n", pq.top().first);
		product *= pq.top().first;
		pq.pop();
	}

	printf("\nProduct = %d\n", product);
}
