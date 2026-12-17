#include"unionfindset.hpp"

int main()
{
    UnionFindSet ufs(5);
    ufs.Union(0,1);
    ufs.Union(3,4);
    return 0;
}