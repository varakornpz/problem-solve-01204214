#include <iostream>
#include <vector>

using namespace std ;



int main(){

	vector<int> price_of_each_type(3) , count_on_each_type(3) ;
	


	for(int i = 0 ; i < 3 ; i++){
		//cout << i ;
		
		cin >> price_of_each_type[i] ;
		// cout << "price of type " << i+1 << " is " << price_of_each_type[i] << "\n" ; 		
	}

	int n , tmp;

	cin >> n ;

	for(int i = 0 ; i < n ; i++){
		cin >> tmp ;
		count_on_each_type[tmp - 1] += 1 ;
		
		// cout << "+1 on type " << tmp << " (index " << tmp-1 << ")" << "\n" ; 
	}

	// cout << "type 1 : " << count_on_each_type[0] << "\n" ;
	// cout << "type 2 : " << count_on_each_type[1] << "\n" ;
	// cout << "type 3 : " << count_on_each_type[2] << "\n" ;

	//Loop to see what type have least
	int selected = 1 , selected_n = 999 ;

	for(int i = 0 ; i < 3 ; i++){
		if(price_of_each_type[selected] * selected_n > price_of_each_type[i] * count_on_each_type[i] ){
			selected = i ;
			selected_n = count_on_each_type[i] ;

		}
	}


	cout << price_of_each_type[selected] * selected_n ;






}
