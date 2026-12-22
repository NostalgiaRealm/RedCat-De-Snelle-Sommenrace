
/* ==== FUN_0045891c @ 0045891c ==== 
 * signature: undefined __fastcall FUN_0045891c(int * param_1)
 * body: 0045891c-00458986
 */

void __fastcall FUN_0045891c(int *param_1)

{
  FUN_004659d0(s_Exit_animsys_0049e33c);
  if (*param_1 != 0) {
    FUN_00458f3c((int)param_1);
    FUN_00459a50(param_1 + 5);
    FUN_00459a50((undefined4 *)((int)param_1 + 0x5a));
    FUN_00459a50(&DAT_0050d130);
    FUN_00459a50(&DAT_0050d178);
    FUN_00459a50(param_1 + 0x28);
  }
  *param_1 = 0;
  return;
}


