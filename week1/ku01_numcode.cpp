#include <iostream>
#include <vector>

using namespace std ;

vector<int> calculate_case1(int N , vector<int> rawInput){
    //how can we get N
    vector<int> local_ans(N) ;

    for(int i = 0 ; i < N ; i++){
        if(i == 0){
            if(rawInput[i] == N - 1 ){
                local_ans[i] = 0 ;
            }
            else{
                local_ans[i] = 1 ;
            }
        }
        else{
            if(rawInput[i-1] + 1 == rawInput[i]){
                local_ans[i] = 1 ;
            }
            else{
                local_ans[i] = 0 ;
            }
        }
    }

    return local_ans ;
}

vector<int> calculate_case2(int N , vector<int> rawInput ){
    vector<int> local_ans(N) , local_Y(N) ;


/*     for(int i = 0 ; i < N ; i++){
        if(i == 0){
            if(rawInput[i+1] > rawInput[i]){
                local_ans[i] = 0 ;
            }
            else{
                local_ans[i] = 1 ;
            }
        }
        else{
            if(rawInput[i] > rawInput[i-1]){
                local_ans[i] = 1 ;
            }
            else{
                local_ans[i] = 0 ;
            }
        }
    } */

    
    for(int i = 0 ; i < N ; i++){
        if(i == 0){
            local_Y[i] = rawInput[i] ;
        }
        else{
            if((2*(local_Y[i-1])) + (local_Y[i-1] + 1)  == rawInput[i]){
                local_Y[i] = local_Y[i-1] + 1 ;
            }else{
                local_Y[i] = local_Y[i-1] - 1 ;
            }
        }
    }

    local_ans = calculate_case1(N , local_Y) ;





    return local_ans ;

}

int main(){
    int N , T , tmp_num ;

    cin >> N ;
    cin >> T ;

    vector<int> numVec(N , 0) ;
    vector<int> ans(N) ;


    for(int i = 0 ; i < N ; i++){

        cin >> tmp_num ;

        numVec[i] = tmp_num ;


    }
    if(T == 1){
        //cout << "Case T == 1" << "\n" ;
        ans = calculate_case1(N , numVec) ;
        //cout << ans.size() << "\n" ;
    }
    else if(T == 2){
        ans = calculate_case2(N , numVec) ;
    }
    else{
        cout << "T input can be only 1 or 2" << "\n" ;
    }


    for(auto it = ans.begin() ; it != ans.end() ; ++it){
        cout << *it << "\n" ;
    }

    






}