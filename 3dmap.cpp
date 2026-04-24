#include <iostream>
using namespace std;
int main(){
    cout << "SYSTEM START" << endl;
    int world[5][5]={    //在記憶體空間設置五乘五長度,0空1壁9寶//
        {0, 0, 1, 0, 0},
        {0, 0, 1, 0, 9},
        {0, 0, 0, 0, 0},
        {1, 1, 1, 0, 1},
        {0, 0, 0, 0, 0}
    };


    int *playerPtr= &world[0][0];//玩家初始位置//
    
        for(int i=0;i<5;i++){        // 印出地圖//
            for(int j=0;j<5;j++){
            if( &world[i][j]== playerPtr) 
            cout<<"p ";
            else   
            cout<<world[i][j]<<" ";     
            }
            cout<<endl;
        }


    char move;
    cout << "WAITING FOR INPUT..." << endl;
    while(cin>>move){

        switch (move)
        {
        case 'w':
            playerPtr -= 5;
            break;
        
            case 'a':
            playerPtr -= 1;
            break;

            case 's':
            playerPtr += 5;
            break;

            case 'd':
            playerPtr += 1;
            break;
        default:
            break;

        }

        if(playerPtr<&world[0][0]||playerPtr>&world[4][4]){
        cout<<"出界";
        return 1;
        }

        for(int i=0;i<5;i++){        // 玩家走完印出地圖//
            for(int j=0;j<5;j++){
         if( &world[i][j]== playerPtr) 
         cout<<"p ";
          else   
         cout<<world[i][j]<<" ";     
          }
         cout<<endl;
        }
        cout<<"地圖開頭地址"<< & world[0][0]<<endl;
        cout<<"玩家現在地址"<< playerPtr<<endl;
        cout<<"地址內容物"<< *playerPtr<<endl;
       
    }

}
