#include <iostream>
#include <vector>
#include <numeric>

using namespace std;

int main() {
	int N , tmp_num ;

	cin >> N ;

	vector<int> person_to_next_person(N+1 , 0);

	for(int i = 1 ; i <= N ; i++){
		
		cin >> tmp_num ;

		person_to_next_person[i] = tmp_num ;
			
	}

	vector<int> own_by_to_now_at(N+1,0) , checked(N+1,0) ;



	int round = 0 ;

	while(1){
		
		//loop through everyone
		for(int i = 1 ; i < N ; i++){
			own_by_to_now_at[i] = person_to_next_person[i] ;
		
			if(own_by_to_now_at[i] == i){
				
				checked[i] = 1 ;

			}
		}

		round += 1 ;

		if((accumulate(checked.begin(), checked.end(), 0)+1 ) == N){
			break ;
		}





	}


	cout << round << "\n" ;

	





	return 0;
}
