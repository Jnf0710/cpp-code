#pragma once
#include<iostream>
#include<vector>

//并查集 不同元素可能属于同一个集合  
//实现功能：查找根  判断是否属于同一个集合
//设为同一集合
using namespace std;
class UnionFindSet
{
public:
    UnionFindSet(int n)
    :_ufs(n,-1)
    {}
    int FindRoot(int x)
    {
        int root=x;//假设根就是该下标
        while(_ufs[root]>=0)
        {
            root=_ufs[root];
        }

        //路径压缩
        while(_ufs[x]>=0)
        {
            int parent=_ufs[x];
            _ufs[x]=root;
            x=parent;
        }
        return root;
    }
    //设为同一集合（合并两棵树）
    void Union(int x,int y)
    {
        int root1=FindRoot(x);
        int root2=FindRoot(y);
        if(root1==root2) return;
        if(abs(_ufs[root1])<abs(_ufs[root2]))
            swap(root1,root2);
        _ufs[root1]+=_ufs[root2];
        _ufs[root2]=root1;

    }
    bool IsSet(int x,int y)
    {
        return FindRoot(x)==FindRoot(y);
    }
    int SetSize()
    {
        int size=0;
        for(auto s:_ufs)
        {
            if(s<0)
                size++;
        }
        return size;
    }
private:
    vector<int> _ufs;
};