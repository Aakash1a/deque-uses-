 #include<iostream>
 #include<deque>
 using namespace std;
// class useOfDeque{
 //   public:
   // void useOfDeque(deque<int>& g1) {
        // cout << "element at 2nd index = " << g1[2] <<endl;
         
   // }
 //}
  int main(){
    deque<int> dq ;
        dq.push_back(10);

    dq.push_back(20);
    dq.push_front(5);
     deque<int>::iterator it = dq.begin() + 1;
    dq.insert(it,10);
        for(auto x : dq){
            cout << x << " ";
        }
                    return 0;  

                    // dq.pop_back();
                    // dq.pop_front();
                    //dq.at(1);

  }