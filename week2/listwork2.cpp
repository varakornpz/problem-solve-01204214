#include <iostream>
#include <list>
#include <iterator>
using namespace std;



int main(){
	
	int M ;

	cin >> M ;

	list<int> numList ;

	char option ;
	int tmp_num ;

	for(int i = 0 ; i < M ; i++){
		cin >> option ;
		cin >> tmp_num ;

		if(option == 'I'){
			numList.push_front(tmp_num) ;
			
			// cout << "Add " << tmp_num << " to the front:" << "\n" ;
			//
			//
			// for(auto it = numList.begin() ; it != numList.end() ; ++it){
			// 	cout << *it << " " ;
			// }
			// cout << "\n" ;

		}else if(option == 'A'){
			numList.push_back(tmp_num) ;

		}

		else{
			if(numList.size() < tmp_num){
				//cout << "Cant delete number at " << tmp_num	<< " (size of list is " << numList.size() << ")"<< "\n" ;
			}else{
				//cout << "delete number at " << tmp_num << "\n" ;
				auto it = numList.begin() ;
				advance(it, tmp_num - 1);
				numList.erase(it) ;
			}
		}
		


	}

	//print all list
	for(auto it = numList.begin() ; it != numList.end() ; ++it){
		cout << *it << "\n" ;
	}
	

}
