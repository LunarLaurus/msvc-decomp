// 0x1078d3f1 OPEN flags=/O2 /Gr /Oa size=572
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
// LiPrintFloatObject in the debug symbols of a later release of this program.
extern int g_107ae02c;
int __cdecl fn_10796518(const char *, ...);
void fn_1078ca09(int);

void fn_1078d3f1(int type, char *data, long count)
{
    switch (type) {
    case 0x1008:
        fn_1078ca09(8);
        g_107ae02c += fn_10796518("DQ");
        fn_1078ca09(16);
        if (count != 1)
            g_107ae02c += fn_10796518("%ld DUP(", count);
        g_107ae02c += fn_10796518("0%.8lx%.8lxr", ((long *)data)[1], ((long *)data)[0]);
        if (count != 1)
            g_107ae02c += fn_10796518(")");
        fn_1078ca09(48);
        g_107ae02c += fn_10796518("; %g", *(double *)data);
        break;
    case 0x1004:
        fn_1078ca09(8);
        g_107ae02c += fn_10796518("DD");
        fn_1078ca09(16);
        if (count != 1)
            g_107ae02c += fn_10796518("%ld DUP(", count);
        g_107ae02c += fn_10796518("0%.8lxr", *(long *)data);
        if (count != 1)
            g_107ae02c += fn_10796518(")");
        fn_1078ca09(48);
        g_107ae02c += fn_10796518("; %g", *(float *)data);
        break;
    case 0x100a:
        fn_1078ca09(8);
        g_107ae02c += fn_10796518("DT");
        fn_1078ca09(16);
        if (count != 1)
            g_107ae02c += fn_10796518("%ld DUP(", count);
        g_107ae02c += fn_10796518("0%.8lx%.8lx%.4xr", *(long *)(data + 6), *(long *)(data + 2), *(unsigned short *)data);
        if (count != 1)
            g_107ae02c += fn_10796518(")");
        fn_1078ca09(48);
        g_107ae02c += fn_10796518("; %Lg", *(double *)data);
        break;
    default:
        __assume(0);
    }
}
