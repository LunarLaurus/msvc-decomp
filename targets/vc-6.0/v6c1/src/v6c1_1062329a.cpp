// 0x1062329a MATCH flags=/O2 size=48
extern int g_10659280;
extern int g_1066ea54;
extern int g_1066ea7c;
extern int g_1066ea84;
extern short g_1066eac2;
extern int g_1066eac8;

int fn_1062329a(short p1)
{
    g_1066ea7c = (int)&g_1066ea84;
    g_1066eac2 = p1;
    g_1066ea84 = (int)&g_1066ea54;
    g_1066eac8 = *(int *)((int)&g_10659280 + p1 * 8);
    return p1;
}
