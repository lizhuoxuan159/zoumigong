 #include <bits/stdc++.h>
 using namespace std;
 int n,m,p,q,x1;
 int y2;
 bool a[20][20];
 int dx[4]={0,-1,0,1};
 int dy[4]={-1,0,1,0};
 int nx[100000];
 int ny[100000];
 void dfs(int step,int x,int y){
 	if(x==p&&y==q){
 		cout << "(" << nx[1] << "," << ny[1] << ")";
 		for(int i=2;i<step;i++){
 			cout << "->(" << nx[i] << "," << ny[i] << ")";
		 }
		 cout << "->("  << p << "," << q << ")";
		 cout << endl;
	 }
	 for(int i=0;i<4;i++){
	 	int nextx=x+dx[i];
	 	int nexty=y+dy[i];
	 	a[x][y]=0;
	 	nx[step]=x;
	 	ny[step]=y;
	 	if(a[nextx][nexty]){
	 		dfs(step+1,nextx,nexty);
		 }
		 a[x][y]=1;
	 }
 }
 int main(){
 	cin >> n >> m;
 	for(int i=1;i<=n;i++){
 		for(int j=1;j<=m;j++){
 			int p;
 			cin >> p;
 			a[i][j]=p;
		 }
	 }
	 cin >> x1 >> y2 >> p >> q;
	 dfs(1,x1,y2);
 }
