// 0x1064eec4 MATCH flags=/O2 size=96
struct S1;
struct S1 { int unk0; char f4; char f5; };
extern char g_10657952[];
extern S1 *g_1066ea7c;
extern char g_1066eadc;
int fn_10604d5b(int, int);

char fn_1064eec4(short a)
{
    g_1066ea7c->f4 = g_10657952[a];
    g_1066ea7c->f5 |= 1;
    if (((unsigned char)g_1066eadc) == ((a) == 0x3c)) {
        if (g_1066eadc) {
            return fn_10604d5b(1, 0x192);
        }
        return fn_10604d5b(1, 0x193);
    } else {
        return g_1066eadc;
    }
}
