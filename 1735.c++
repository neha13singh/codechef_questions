#include <bits/stdc++.h>
using namespace std;

int main() {
	// your code goes here
	int t;
	cin>>t;
	while(t--)
	{
	    int n;
	    cin>>n;
	    int a=0; int b=0;
	    string str;
	    cin>>str;
	    int counta=0;
	    int countb=0;
	    int result=-1;
	    for(int i=0; i<2*n; i++)
	    {
	        
	        if(i%2!=0)
	        {
	            if(str[i]=='1'){b++;}
	            
	             countb++;
	        }
	        if(i%2==0)
	        {
	            if(str[i]=='1'){a++;}
	            
	            counta++;
	        }
	       // if(str[i-1]=='1')a++;
	       // if(str[i]=='1')b++;
	       //cout<<"i: "<<i<<endl;
	       //cout<<"a: "<<a<<endl;
	       //cout<<"b: "<<b<<endl;
	       // cout<<"counta: "<<counta<<endl;
	       //cout<<"countb: "<<countb<<endl;
	       
	       
	        if(a>b+n-countb)
	        {
	            
	            result=i;
	            break;
	        }
	       if(b>a+n-counta)
	       {
	           result=i;
	           break;
	       }
	        
	    }
	    if(result==-1)cout<<2*n<<endl;
	    else cout<<result+1<<endl;
	   // if(result==-1)cout<<str<<" "<<2*n<<endl;
	   // else cout<<str<<" "<<result+1<<endl;
	}

}
