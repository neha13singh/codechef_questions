#include <bits/stdc++.h>
using namespace std;


    /*
	// your code goes here
	//we want to find we are able to predict teams score correct score
	//1 fav team scored a scores and other team b 
	//2 just a random number 
	//while we get 1 we need to continue and need not to simulate nay thing 
	//after 1 store fav and non fav teams scores
	//after than comapre like 1 a =3 b =1 
	next time: 2 4 now we know that their fav team can't go down to their number but one number is less than their previous number 
	//that means this is the score of other team 2 is the score of other team 
	//check if a < fav  then fav =b && non fav =a 
	// b<fav then fav=a && fav =b
	//if both a==b that means both are a and b 
	//main logic is pas value is greater than present that means it is not that value 
	
	
	
	
	
	
	
	
	*/
	int main() {
	    int t;
	    cin>>t;
	    while(t--)
	    {
	        int n;
	        cin>>n;
	        int fav=LLONG_MAX ; int nonfav=LLONG_MAX ;
	        while(n--)
	        {
	            int flag,a,b;
	            cin>>flag>>a>>b;
	            if(flag==2)
	            {
	                if((fav>a && fav!=LLONG_MAX) || (nonfav>b && nonfav!=LLONG_MAX))
	                {
	                    fav=b;
	                    nonfav=a;
	                    cout<<"YES"<<endl;
	                }
	               
	                else if((nonfav>a && nonfav!=LLONG_MAX) || (fav>b && fav!=LLONG_MAX) )
	                {
	                    nonfav=b;
	                    fav=a;
	                    cout<<"YES"<<endl;
	                }
	               
	                else if(a==b)
	                {
	                    fav=a;
	                    nonfav=b;
	                    
	                    cout<<"YES"<<endl;
	                }
	                
	                else
	                {
	                    cout<<"NO"<<endl;
	                }
	            }
	            else
	            {
	                fav=a;
	                nonfav=b;
	                cout<<"YES"<<endl;
	            }
	            
	            
	        }
	    }

}
