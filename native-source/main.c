#include <stdio.h>
#include <limits.h>
#define N 50
#define INF (LLONG_MAX/4)
int main(void){
 int n,m,s,t,a,b; long long w,graph[N][N],d[N]; int prev[N],used[N]={0};
 puts("Enter vertex count (1-50), edge count (0-1225):");
 if(scanf("%d%d",&n,&m)!=2||n<1||n>N||m<0||m>1225)return 1;
 for(int i=0;i<n;i++){d[i]=INF;prev[i]=-1;for(int j=0;j<n;j++)graph[i][j]=INF;}
 puts("Enter undirected edges: from to nonnegative_weight (vertices 0-based):");
 for(int i=0;i<m;i++){if(scanf("%d%d%lld",&a,&b,&w)!=3||a<0||a>=n||b<0||b>=n||w<0||w>1000000000LL)return 1;if(w<graph[a][b])graph[a][b]=graph[b][a]=w;}
 puts("Enter source and destination:");
 if(scanf("%d%d",&s,&t)!=2||s<0||s>=n||t<0||t>=n)return 1;
 d[s]=0;
 for(int k=0;k<n;k++){int u=-1;for(int i=0;i<n;i++)if(!used[i]&&(u<0||d[i]<d[u]))u=i;if(u<0||d[u]==INF)break;used[u]=1;for(int v=0;v<n;v++)if(!used[v]&&graph[u][v]!=INF&&d[u]+graph[u][v]<d[v]){d[v]=d[u]+graph[u][v];prev[v]=u;}}
 if(d[t]==INF){puts("Unreachable");return 0;}
 printf("Cost: %lld\nPath: ",d[t]);int path[N],len=0;
 for(int v=t;v>=0&&len<N;v=prev[v])path[len++]=v;
 while(len){printf("%d",path[--len]);if(len)printf(" -> ");}puts("");return 0;
}
