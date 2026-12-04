#include <iostream>
#include <algorithm>
#include <vector>

using namespace std;


void print_vec(vector<int> stack){
	
	int v_size = stack.size() ;
	for(int i = 0 ; i < v_size ; i++){
		cout << stack[i] ;
		if(i != v_size - 1){
			cout << " " ;
		}else{
			cout << "\n" ;
		}
	}

}

int main(){
	int n , tmp  ;
	
	vector<vector<int>> stacks ;
	
	vector<int> nums ;

	cin >> n ;
	
	for(int i = 0 ; i < n ; i++){
		cin >> tmp ;
		//cout << "tmp is : " << tmp << "\n" ; 
		nums.push_back(tmp) ;
		
		//cout << i ;
	}

	sort(nums.begin() , nums.end()) ;
	
	// cout << "Size of vector is " << nums.size() << "\n" ;	
	// cout << "Inside is " ;
	// print_vec(nums) ;

	while(nums.size() != 0){
		//inint first stack
		if(stacks.size() == 0){
			//create new stack
			vector<int> new_stack ;

			new_stack.push_back(nums[0]) ;
			nums.erase(nums.begin()) ;

			stacks.push_back(new_stack) ;
			
			// cout << "new stack : " ;
			// print_vec(new_stack) ;
			
		}else{

			bool got_pushed = 0 ;
			//loop all the stacks we have
			int stacks_size = stacks.size() ;
			
			for(int i = 0 ; i < stacks_size ; i++){
				//check if the current number can fit existing stack 
				
				vector<int> current_stack = stacks[i] ;
				

				//if can fit
				if(current_stack.back() < nums.front()){
					
					// cout << nums.front() << " can fit in : " ;
					// print_vec(current_stack) ;

					current_stack.push_back(nums.front()) ;
					stacks[i] = current_stack ;
					nums.erase(nums.begin()) ;
					
					got_pushed = 1 ;
					
					break;

				}

			}

			//if cant fit any existing stack
			//then create new stack
			if(!got_pushed){
				
				vector<int> new_stack ;
				new_stack.push_back(nums.front()) ;
				nums.erase(nums.begin()) ;
				
				stacks.push_back(new_stack) ;
				

				// cout << nums.front() << "cant fit any existing stack" << "\n";
				// cout << "new stack : " ;
				// print_vec(new_stack) ;
			}





		}
	}

	//cout << "number of stack is " << stacks.size() ;
	cout << stacks.size() ;
}
