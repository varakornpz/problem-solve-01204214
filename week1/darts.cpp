#include <iostream>
#include <cmath>


using namespace std ;


int main(){
	int round , score = 0 ;
	cin >> round ;
	//cout << "\n" ;

	for (int i = 0; i < round ; ++i){
		int x , y ;
		cin >> x >> y ;
		//cout << "\n" ;
		
		// if (x < 0){
		// 	x = x*-1 ;
		// }
		//
		// if (y < 0){
		// 	y = y*-1 ;
		//
		// }
		//
		
		double bf_squrt = std::pow(x , 2) + std::pow(y , 2) ;

		double d = std::sqrt(bf_squrt) ;
		

		

		if(d > 10){
			score += 0  ;
		}else if(d > 8){
			score += 1 ;
		}else if(d > 6){
			score += 2 ;
		}else if(d > 4){
			score += 3 ;
		}else if(d > 2){
			score += 4 ;
		}else{
			score += 5 ;
		}
		
	
	}

	cout << score << "\n" ;





}
