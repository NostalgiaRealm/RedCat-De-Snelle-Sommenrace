
/* ==== FUN_00404c80 @ 00404c80 ==== 
 * signature: undefined __stdcall FUN_00404c80(void)
 * body: 00404c80-00404d1d
 */

void FUN_00404c80(void)

{
  char *pcVar1;
  
  if (DAT_00454770 != '\0') {
    GetModuleFileNameA((HMODULE)0x0,&DAT_0046c858,0x103);
    FUN_0043f300((uint *)&DAT_0046c990,(uint *)&DAT_0046c858);
    pcVar1 = _strrchr(&DAT_0046c990,0x5c);
    if (pcVar1 != (char *)0x0) {
      FUN_0043f300((uint *)(pcVar1 + 1),DAT_0046ca98);
    }
    pcVar1 = _strrchr(&DAT_0046c858,0x5c);
    if (pcVar1 != (char *)0x0) {
      FUN_0043f300((uint *)(pcVar1 + 1),(uint *)PTR_s_redchat_ini_0045476c);
    }
    DAT_00454770 = '\0';
  }
  return;
}


