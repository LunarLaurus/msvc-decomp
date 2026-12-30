// 0x00404ed1 MATCH flags=/O1 /MD size=158
struct Suffix { char *text; int keep; };
struct Name { Name *next; char *text; };
struct State { int unk0[4]; Name *names; int unk14; int unk18; char *base; char *temp; };

extern "C" int g_00409668;
extern "C" State *g_00409020;
extern "C" Suffix g_00406300[];
extern "C" void fn_00404f6f(int);

extern "C" void fn_00404ed1(int partial)
{
    char *base;
    Name *p;
    int i;

    if (!g_00409668 && g_00409020->temp) {
        base = g_00409020->base;
        for (i = 0; g_00406300[i].text; i++) {
            if (partial) {
                if (!g_00406300[i].keep)
                    continue;
                fn_00404f6f(i);
            } else if (g_00406300[i].keep) {
                if (base) {
                    if (g_00409020->names) {
                        for (p = g_00409020->names; p; p = p->next) {
                            g_00409020->base = p->text;
                            fn_00404f6f(i);
                        }
                    } else {
                        g_00409020->base = base;
                        fn_00404f6f(i);
                    }
                }
            } else {
                g_00409020->base = 0;
                fn_00404f6f(i);
            }
        }
        g_00409020->base = base;
    }
}
