#include <bits/stdc++.h>
using namespace std;

int main() {
    string s;
    cin >> s;
    int a=0;
    int b=0;
    if(s.size()%2==0)
    {
    	for (int i = 1; i < s.size()-1; i++) 
		{
	        if (s[i] != '4') {
	            a++;
	        }
	        else
	        {
	        	b++;
			}
    	}
    	if(a==b)
    	{
    		cout<<"Yes";
		}
		else
		{
			cout<<"No";
		}
	}
	else
	{
		cout<<"No";
	}
    return 0;
}

