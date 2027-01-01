// 0x004200d1 MATCH flags=/O2 /Oy /G5 /Ow /Gy size=36
struct OWL_FILE {
    unsigned char *ptr;
    int cnt;
};

extern OWL_FILE *g_00490b80;
extern int (__cdecl *fn_0048d10c)(OWL_FILE *fp);

int __fastcall ReadCharE274(void)
{
    return (--g_00490b80->cnt >= 0) ? (int)(*g_00490b80->ptr++) : fn_0048d10c(g_00490b80);
}
