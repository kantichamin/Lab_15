#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

void shuffle(int *,int *,int *,int *);

int main(){
	int a = 50, b = 100, c = 500, d = 1000;
	
	srand(time(0));	
	
	for(int i = 0;i < 10;i++){
	    shuffle(&a,&b,&c,&d);
	    cout << a << " " << b << " " << c << " " << d << endl;
	}
	
	return 0;
}

void shuffle(int *a,int *b,int *c,int *d){
    int x;
    for(int i=0 ; i<4 ; i++){
        int y = rand()%6;
        if(y == 0){
            x = *a;
            *a = *b;
            *b = x;
        }else if(y == 1){
            x = *a;
            *a = *c;
            *c = x;
        }else if(y == 2){
            x = *a;
            *a = *d;
            *d = x;
        }else if(y == 3){
            x = *b;
            *b = *c;
            *c = x;
        }else if(y == 4){
            x = *b;
            *b = *d;
            *d = x;
        }else if(y == 5){
            x = *c;
            *c = *d;
            *d = x;
        }
    }
}