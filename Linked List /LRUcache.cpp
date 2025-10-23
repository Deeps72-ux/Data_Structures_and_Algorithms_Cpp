#include <iostream>
#include <utility>

using namespace std;

class LRUCache {
  private:
    struct Node{
        pair<int,int> data;
        Node *next;
        Node *prev;
        Node(int x,int y){
            data=make_pair(x,y);
            next = NULL;
            prev = NULL;
        }
    };
    Node *head, *tail;
    int c;
    unordered_map <int,Node*> keypos;
    
  public:
    LRUCache(int cap) {
        // code here
        c=cap;
        head = NULL;
        tail = NULL;
    }

    int get(int key) {
        // code here
        if(keypos.count(key)>0){
            Node *loc = keypos[key];
            //remove the node and add it to the front
            if(loc->prev != NULL)
            loc->prev->next=loc->next;
            else
            return loc->data.second;
            
            if(loc->next != NULL)
            loc->next->prev=loc->prev;
            else{
                if(tail->prev != NULL)
                    tail=tail->prev;
            }
            
            loc->next = head;
            head->prev = loc;
            loc->prev = NULL;
            
            head=loc;
            
            return head->data.second;
        }
        
        return -1;

    }

        
    void put(int key, int value) {
        // code here
            
        if(get(key)==(-1)){
            Node *ins = new Node(key,value);
            ins->next = head;
            if(head != NULL)
            head->prev = ins;
            head = ins;
            if(tail==NULL)
            tail = head;
            keypos.insert({key,head});
        }
        
        else{
            head->data.second = value;
        }
        
        int l = keypos.size();
        
        if(l>c){
            cout<<"Checking"<<endl;
            tail->prev->next = NULL;
            Node *temp = tail;
            tail = tail->prev;
            temp->prev = NULL;
            keypos.erase(temp->data.first);
            delete(temp);
            --l;
        }
        
    }
};

int main(){
    int n,q;
    cin>>n>>q;
    LRUCache *ob1 = new LRUCache(n);
    while(q--){
        string s;
        cin>>s;
        if(s=="PUT")
        {
            int k,p;
            cin>>k>>p;
            ob1->put(k,p);
        }

        if(s=="GET"){
            int s;
            cin>>s;
            cout<<ob1->get(s)<<endl;
        }

    }
    return 0;
}
