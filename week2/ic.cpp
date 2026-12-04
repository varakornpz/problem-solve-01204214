#include <iostream>
#include <list>


using namespace std;




int main(){
	
	int M , tmp_int ;

	string tmp_str ;

	cin >> M ;

	list<int> mainList ;

	for(int i = 0 ; i < M ; i++){
		
		cin >> tmp_str ;

		if(tmp_str == "li"){
			cin >> tmp_int ;
			mainList.push_front(tmp_int) ;	
		}else if(tmp_str == "ri"){
			cin >> tmp_int ;
			mainList.push_back(tmp_int) ;
		}else if(tmp_str == "lr"){
			mainList.push_back(mainList.front()) ;
			mainList.pop_front();
		}else if(tmp_str == "rr"){
			mainList.push_front(mainList.back()) ;
			mainList.pop_back() ;
		}else{
			cout << "Cant find any case : " << tmp_str << "\n" ;
		}
	}

	//print from the left side
	
	for(auto it = mainList.begin() ; it != mainList.end() ; ++it){
		
		cout << *it << "\n" ;
	}

}
