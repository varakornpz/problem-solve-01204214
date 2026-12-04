#include <iostream>

using namespace std;


int main(){
	int n , tmp , sum = 0 ;

	cin >> n ;
	
	for(int i = 0 ; i < n ; i++){
		//cout << i ;
		cin >> tmp ;
		if(tmp > 0){
			
			sum += tmp ;

		}
		
	}

	cout << sum ;


}
