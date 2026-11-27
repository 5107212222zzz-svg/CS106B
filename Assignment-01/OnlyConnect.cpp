/* File: OnlyConnect.cpp
Name : Robin Zhang
help from ai :
一，简化不必要的时间花费（之前我把所有都大写，
其实只要first就行，其余的大写交给递归来做）
从这里发现和sandpiles一样，递归其实一直在帮你做很多
重复性的东西，初始检查越界，大写都是这样）
二,将嵌套if直接转化为一句if，因为这里只想要的是一种情况
三，删去“”+**这样的多余，空字符串不写不就是了
 */
#include "OnlyConnect.h"
#include "GUI/SimpleTest.h"
using namespace std;
bool isVowel(char le);
string onlyConnectize(string phrase){
    if(phrase.empty())                                                                                                                                                                                                                                                             ){
        return "";
    }
    char first=toupper(phrase[0]);
    bool isvowel=isVowel(first);
    string rest=phrase.substr(1);
    if(first<='Z'&&first>='A'&&!isvowel){
        return first+onlyConnectize(rest);
        }
    return onlyConnectize(rest);
}
bool IsVowel(char le)
{
    if(le=='A'||le=='E'||le=='O'||le=='I'||le=='U'){
        return true;
    }
    return false;

}







/* * * * * * Provided Test Cases * * * * * */

PROVIDED_TEST("Converts lower-case to upper-case.") {
    EXPECT_EQUAL(onlyConnectize("lowercase"), "LWRCS");
    EXPECT_EQUAL(onlyConnectize("uppercase"), "PPRCS");
}

PROVIDED_TEST("Handles non-letter characters properly.") {
    EXPECT_EQUAL(onlyConnectize("2.718281828459045"), "");
    EXPECT_EQUAL(onlyConnectize("'Hi, Mom!'"), "HMM");
}

PROVIDED_TEST("Handles single-character inputs.") {
    EXPECT_EQUAL(onlyConnectize("A"), "");
    EXPECT_EQUAL(onlyConnectize("+"), "");
    EXPECT_EQUAL(onlyConnectize("Q"), "Q");
}

/* TODO: You will need to add your own tests into this suite of test cases. Think about the sorts
 * of inputs we tested here, and, importantly, what sorts of inputs we *didn't* test here. Some
 * general rules of testing:
 *
 *    1. Try extreme cases. What are some very large cases to IsVowel? What are some very small cases?
 *
 *    2. Be diverse. There are a lot of possible inputs out there. Make sure you have tests that account
 *       for cases that aren't just variations of one another.
 *
 *    3. Be sneaky. Don't just try standard inputs. Try weird ones that you wouldn't expect anyone to
 *       actually enter, but which are still perfectly legal.
 *
 * Happy testing!
 */






