#include <iostream>
#include <vector>
#include <algorithm>

using namespace std ;





int main(){
    int N , K , tmp_num , timer = 0;

    cin >> N ;
    cin >> K ;

    vector<int> time_per_lap(N) , person_lap(N , 0) , to_erase(N) ;


    for(int i = 0 ; i < N ; i++){
        cin >> tmp_num ;

        time_per_lap[i] = tmp_num ;
    }

    int remaining = time_per_lap.size() ;

    auto min_it = min_element(time_per_lap.begin() , time_per_lap.end()) ;
    int leader_index = distance(time_per_lap.begin() , min_it) ;
    std::cout << "Min K is at index " << distance(time_per_lap.begin() , min_it) << "\n" ;

    //loop every second

    while(1){

        cout << "Start at time = "<< timer << "\n" ;   
        remaining = time_per_lap.size() ;
        
        min_it = min_element(time_per_lap.begin() , time_per_lap.end()) ;
        leader_index = distance(time_per_lap.begin() , min_it) ;

        if(person_lap[leader_index] == K) {
            break;
        }

        //update person lap
        for(int i = 0 ; i < remaining ; i++){
            person_lap[i] = timer / time_per_lap[i] ;

            std::cout << "Person with time per lap " << time_per_lap[i] << " is now at lap " << person_lap[i] << "\n" ;
        }

        //See if leader knock someone
        for(int i = 0 ; i < remaining ; i++){
/*             if(person_lap[i] < person_lap[leader_index]){
                std::cout << "Person with time per lap " << time_per_lap[i] << " eliminated" << "\n" ;
                time_per_lap.erase(time_per_lap.begin() + i) ;
                person_lap.erase(person_lap.begin() + i) ;


                remaining = time_per_lap.size() ;
                min_it = min_element(time_per_lap.begin() , time_per_lap.end()) ;
                leader_index = distance(time_per_lap.begin() , min_it) ;
            }else{
                cout << "Person with time per lab " << time_per_lap[i] << " survived" << "\n" ;
            } */
            if(person_lap[i] < person_lap[leader_index]){
                std::cout << "Person with time per lap " << time_per_lap[i] << " eliminated" << "\n" ;

                to_erase[to_erase.size()] = person_lap[i] ;
            }else{
                cout << "Person with time per lab " << time_per_lap[i] << " survived" << "\n" ;
            }
        }

        //Let erase
        for(int i : to_erase){
            cout << "erase\n" ;
            auto it = find(person_lap.begin() , person_lap.end() , i) ;
            int index = distance(person_lap.begin() , it) ;
            if (it != person_lap.end()) {
                person_lap.erase(it) ;
            }
            
            it = find(time_per_lap.begin() , time_per_lap.end() , time_per_lap[index]) ;
            if (it != time_per_lap.end()) {
                time_per_lap.erase(it) ;
            }
        }


        timer += 1 ;
/*         cout << "timer : " << timer << "\n" ; */
    }

    std::cout << person_lap.size() << "\n" ;
}