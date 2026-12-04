#include <iostream>
#include <vector>
#include <list>
#include <set>
using namespace std;


void print_all_train(list<int> station){
	
	for(auto it = station.begin() ; it != station.end() ; ++it){
		cout << *it ;
		if(next(station.begin() , 1) != station.end()){
			cout << " " ;
		}
	}

	cout << "\n" ;

}


int main(){
	
	int M ;

	cin >> M ;


	vector<list<int>> stations ;

	set<int> station_that_been_use ;
	
	stations.reserve(100000) ;

	char option ;

	
	int tmp_X , tmp_I , tmp_J ;
	
	for(int i = 0 ; i < M ; i++){
		
		cin >> option ;

		if(option == 'N'){
			
			cin >> tmp_X ;
			cin >> tmp_I ;
			station_that_been_use.insert(tmp_I) ;
			stations[tmp_I].push_back(tmp_X) ;

			// cout << "add " << tmp_X << " to station number " << tmp_I << "\n" ;
			// cout << "new station number " << tmp_I << " : " ;
			// print_all_train(stations[tmp_I]) ;
			
		}
		


		if(option == 'M'){
			
			cin >> tmp_I ;
			cin >> tmp_J ;
			station_that_been_use.insert(tmp_J) ;
			


			//Loop all train in station i
			for(auto it = stations[tmp_I].begin() ; it != stations[tmp_I].end() ; ++it){
				stations[tmp_J].push_back(*it) ;
			}

			stations[tmp_I].clear() ;
			
			// cout << "Clear station number " << tmp_I << " | size of list after clear is " << stations[tmp_I].size() << "\n" ;
		}

	}

	//print all train
	for(int num : station_that_been_use){
		
		if(stations[num].size() != 0){
			for(auto it = stations[num].begin() ; it != stations[num].end() ; ++it){
				cout << *it << "\n" ;
			}
		}

	}

}
