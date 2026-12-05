#include <iostream>
#include <vector>

using namespace std ;


int main(){

    int N , tmp_num , intersect_count = 0 ;

    cin >> N ;

    vector<int> rawInput(N) ;

    for(int i = 0 ; i < N ; i++){
        cin >> tmp_num ;

        rawInput[i] = tmp_num ;
    }


    for(int i = 0 ; i < N ; i++){

        for(int j = i ; j < N ; j++){
            if(j == i){
                continue;
            }

            //if angle of j > i , it intersect
            if(rawInput[j] > rawInput[i]){
                intersect_count += 1 ;
            }


        }
    }

    cout << intersect_count << "\n" ;


}