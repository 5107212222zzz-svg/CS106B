/*File ：Plotter.cpp
 *Name : Robin Zhang
 *help from ai :提示审题，命令参数对大小写不敏感；提示风格结构体不应该在全局
 */

#include "Plotter.h"
#include "strlib.h"
using namespace std;
//从输入的行参数逐行读取，并进行操作
//读取函数已给，确认前缀，进一步操作
//画笔函数drewline已给，内含参数起点和终点，还有线条参数
//体现在一个结构体里面，具体是怎么提现到画板的我不用管
//重点是读取字符串并且传参
//比如说放下笔,这个只是对drewline有效果，在前缀和加条件
void runPlotterScript(istream& input) {
    PenStyle style={1,"black"};
    bool flag=false;
    double x0=0;
    double y0=0;
    double x,y;
    for (string line;getline(input,line);){
        line=toLowerCase(line);
        if(startsWith(line,"pendown")){
            flag=true;
        }
        else if(startsWith(line,"penup")){
            flag=false;
        }
        else if(startsWith(line,"moveabs")){
            Vector <string> movement=stringSplit(line," ");
            x=stringToReal(movement[1]);
            y=stringToReal(movement[2]);
            if(flag){
                drawLine(x0,y0,x,y,style);
            }
            x0=x;
            y0=y;
        }
        else if(startsWith(line,"moverel")){
            Vector <string> movement=stringSplit(line," ");
            double dx=stringToReal(movement[1]);
            double dy=stringToReal(movement[2]);
            x=x0+dx;
            y=y0+dy;
            if(flag){
                drawLine(x0,y0,x,y,style);
            }
            x0=x;
            y0=y;
        }
        else if(startsWith(line,"pencolor")){
            Vector<string> Color=stringSplit(line," ");
            style.color=Color[1];
        }
        else if(startsWith(line,"penwidth")){
            Vector<string> wid=stringSplit(line," ");
            double widd=stringToReal(wid[1]);
            style.width=widd;
        }
    }
}

