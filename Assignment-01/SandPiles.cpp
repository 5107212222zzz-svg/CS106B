/* File: Sandpiles.cpp
 *Name :Robin Zhang
 *help :AI pointed out an error :I used &world in the repeated call of function
 The answer is in the beginning I had using & which pair world and real date.
 */
#include "Sandpiles.h"
#include "GUI/SimpleTest.h"
using namespace std;

/*传入map和规模大小
如果这个地方时3，那么清楚为0，并且对周围的都应用该函数
如果没有那就值加一*/
/*ps：help form ai: 修复了 初始越界调用的bug，在初始验证是否在边界内，简化了对四个邻居的越界检验*/
void dropSandOn(Grid<int>& world, int row, int col) {
    if (!world.inBounds(row, col)) return;   // 越界直接返回
    if (world[row][col] <= 2) {
        world[row][col]++;
        return;
    }
    world[row][col] = 0;
    dropSandOn(world, row, col - 1);
    dropSandOn(world, row, col + 1);
    dropSandOn(world, row - 1, col);
    dropSandOn(world, row + 1, col);
    return  ;
}






/* * * * * * Provided Test Cases * * * * * */

PROVIDED_TEST("My test") {
    /* Create a simple source grid. */
    Grid<int> before = {
        { 1, 3, 3 },
        { 3, 3, 2 },
        { 3, 2, 1 }
    };
    Grid<int> after = {
        { 3, 2, 1 },
        { 2, 0, 2 },
        { 1, 2, 0 }
    };
}
PROVIDED_TEST("Dropping into an empty cell only changes that cell.") {
    /* Create a simple source grid. */
    Grid<int> before = {
        { 3, 3, 3 },
        { 3, 0, 3 },
        { 3, 3, 3 }
    };
    Grid<int> after = {
        { 3, 3, 3 },
        { 3, 1, 3 },
        { 3, 3, 3 }
    };

    dropSandOn(before, 1, 1);
    EXPECT_EQUAL(before, after); // The above call changes 'before.'
}

PROVIDED_TEST("Non-chaining topples work.") {
    /* Create a simple source grid. */
    Grid<int> before = {
        { 0, 0, 0 },
        { 1, 3, 1 },
        { 0, 2, 1 }
    };
    Grid<int> after = {
        { 0, 1, 0 },
        { 2, 0, 2 },
        { 0, 3, 1 }
    };

    dropSandOn(before, 1, 1);
    EXPECT_EQUAL(before, after); // The above call changes 'before.'
}

PROVIDED_TEST("Two topples chain.") {
    /* Create a simple source grid. */
    Grid<int> before = {
        { 0, 0, 0, 0 },
        { 0, 3, 3, 0 },
        { 0, 0, 0, 0 }
    };
    Grid<int> after = {
        { 0, 1, 1, 0 },
        { 1, 1, 0, 1 },
        { 0, 1, 1, 0 }
    };

    dropSandOn(before, 1, 1);
    EXPECT_EQUAL(before, after); // The above call changes 'before.'
}

/* TODO: You will need to add your own tests into this suite of test cases. Think about the sorts
 * of inputs we tested here, and, importantly, what sorts of inputs we *didn't* test here. Some
 * general rules of testing:
 *
 *    1. Try extreme cases. What are some very large cases to check? What are some very small cases?
 *
 *    2. Be diverse. There are a lot of possible inputs out there. Make sure you have tests that account
 *       for cases that aren't just variations of one another.
 *
 *    3. Be sneaky. Don't just try standard inputs. Try weird ones that you wouldn't expect anyone to
 *       actually enter, but which are still perfectly legal.
 *
 * Happy testing!
 */










