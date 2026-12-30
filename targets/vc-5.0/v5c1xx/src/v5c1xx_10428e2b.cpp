// 0x10428e2b MATCH flags=/O2 size=34
typedef struct S1 S1;
struct S1 { unsigned char f0; };
extern int g_104cd538;
extern char g_104beff5[];

S1 *fn_10428e2b(char p1)
{
    S1 *v1;

    v1 = (S1 *)(g_104cd538 * 32 + (int)&g_104beff5);
    v1->f0 = ((g_104beff5[g_104cd538 << 5] ^ p1) & 3) ^ g_104beff5[g_104cd538 << 5];
    return v1;
}
