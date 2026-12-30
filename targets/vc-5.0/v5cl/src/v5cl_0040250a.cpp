// 0x0040250a MATCH flags=/O1 /MD size=52
struct Option { Option *next; };
extern "C" char g_00406254[];
extern "C" Option **g_00409020;
extern "C" Option *fn_00401552(const char *, Option *);
extern "C" Option *fn_00401ed0(Option **, Option *, Option **);
extern "C" void fn_00401e1b(Option *);
extern "C" void fn_0040250a(Option *o)
{
    Option *made = fn_00401552(g_00406254, o);
    fn_00401e1b(fn_00401ed0(g_00409020, made, 0));
    fn_00401e1b(made);
}
