// 0x1078c9b3 MATCH flags=/O2 /Gr /Ow size=33
struct c2_fe_symbol;
int __cdecl fn_10796518 (char *, ...);
unsigned char *__fastcall fn_1074160b (c2_fe_symbol *);
extern int g_107ae02c;

void __fastcall fn_1078c9b3(void *sym)
{
    unsigned char *fmt;
    int iVar1;

    if (sym != (void *)0x0) {
        fmt = fn_1074160b((c2_fe_symbol *)sym);
        iVar1 = fn_10796518((char *)fmt);
        g_107ae02c = g_107ae02c + iVar1;
    }
    return;
}
