#include <klib.h>
#include "rocc_c.h"

int main()
{
    unsigned long a=10,b=20,c=11;
    unsigned long sum, pro;
    ROCC_ADD(sum, a, b);
    ROCC_MUL(pro, c, sum);
    ROCC_ADD(pro, pro, a);
    printf("Hello!XiangShan!!!,zhanglei\n");
    return 0;
}
