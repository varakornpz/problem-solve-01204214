#include <iostream>
#include <vector>

using namespace std;




int main(){
	int n , tmp ;

	cin >> n ;
	
	vector<int> nums ;
	
	

	for(int i = 0 ; i < n ; i ++){
		
		cin >> tmp ;
		nums.push_back(tmp) ;


	}

	//Loop all tree 
	int tree_that_possible = 0 ;
	for(int i = 0 ; i < nums.size() ; i++){

		if(nums.size() == 1){

			tree_that_possible = 1 ;


		}else if(i == 0){
		//for the first tree
			if(nums[0] > nums[1]){
				tree_that_possible += 1 ;
			}
		}else{
			//if i am last tree
			if(i == nums.size() - 1 && nums[i] > nums[i - 1]) {
				tree_that_possible += 1 ;
			}else{
				if(nums[i] > nums[i-1] && nums[i] > nums[i+1]){
					tree_that_possible += 1 ;
				}
			}

		}

	}

	cout << tree_that_possible << "\n" ;
}
