#include<bits/stdc++.h>
using namespace std;

const int N=2005;
const int INF=INT_MAX;

int matrix[N][N], nxt[N][N];

void floyedWarshal(int n){
	for(int k=1; k<=n; k++){
		for(int i=1; i<=n; i++){
			for(int j=1; j<=n; j++){
				if(matrix[i][k]!=INF and matrix[k][j]!=INF and matrix[i][k]+matrix[k][j]<matrix[i][j]){
					matrix[i][j]=matrix[i][k]+matrix[k][j];
					nxt[i][j]=nxt[i][k];
				}
			}
		}
	}
}

void distancePrint(int n){
	for(int i=1; i<=n; i++){
		cout << "Distance from " << i << " - " << endl;
		for(int j=1; j<=n; j++){
			cout << j << " : " << matrix[i][j] << endl;
		}
	}
}

void pathPrint(int u, int v){
	int i=u,j=v;
	cout << "Path Print from "<< u << " to " << v << ": ";

	if(nxt[u][v]==-1){
		cout << "No path" << endl;
		return;
	}

	cout << u;
	while(u!=v){
		u=nxt[u][v];
		cout << "->" << u;
	}
	cout << " : " << matrix[i][j] << endl;
}

int main(){
	int n,m;
	cin >> n >> m;

	for(int i=1; i<=n; i++){
		for(int j=1; j<=n; j++){
			if(i==j){
				matrix[i][j]=0;
				nxt[i][j]=i;
			}
			else {
				matrix[i][j]=INF;
				nxt[i][j]=-1;
			}
		}
	}
    
	for(int i=1; i<=m; i++){
		int a,b,w;
		cin >> a>> b >> w;
		matrix[a][b]=w;
		nxt[a][b]=b;
	}

	floyedWarshal(n);

	distancePrint(n);

	for(int i=1; i<=n; i++){
		for(int j=1; j<=n; j++){
			pathPrint(i,j);
		}
	}

	return 0;
}


/*
4 6
1 2 3
2 3 2
3 2 5
2 1 2
4 3 8
4 1 20
*/
