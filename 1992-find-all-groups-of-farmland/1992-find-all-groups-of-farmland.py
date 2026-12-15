class Solution:
    def findFarmland(self, land: list[list[int]]) -> list[list[int]]:
        res=[]
        for i in range(len(land)):
            for j in range(len(land[0])):
                if land[i][j]:
                    temp=[i,j]
                    temp.extend(solve(land,i,j))
                    res.append(temp)
        
        return res

def solve(land:list,i:int,j:int)->list:
    res=[i,j]
    for x in range(i,len(land),1):
        if land[x][j]:
            res[0]=max(res[0],x)
            for y in range(j,len(land[0]),1):
                if land[x][y]:
                    res[1]=max(res[1],y)
                    land[x][y]=0
                else:
                    break
        else:
            break
    
    
    
    return res