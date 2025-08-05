#include <bits/stdc++.h>
#define TAMX 1025
#define TAMY 1025
 

using namespace std;

int main(){
    
    int cen;

    cin >> cen;

    for(int i = 0; i < cen; i++){
        int grid[TAMX][TAMY] = {0};
        int bombAlc, qtdPop, maior = 0, xOut, yOut;
        
        cin >> bombAlc >> qtdPop;
        for(int j = 0; j < qtdPop; j++){
            int x, y, size;
            cin >> x >> y >> size;
            for(int k = x-bombAlc; k <= x+bombAlc; k++){
                for(int l = y-bombAlc; l <= y+bombAlc; l++){

                    if((k < 0 || k > 1024) || (l < 0 || l > 1024)) continue;
                    
                    grid[k][l] += size;

                    if(maior < grid[k][l]){
                        maior = grid[k][l];
                        xOut = k;
                        yOut = l;
                    }
                }
            }

        }

        cout << xOut << ' ' << yOut  << ' ' << maior << endl; 

    }
    return 0;
}