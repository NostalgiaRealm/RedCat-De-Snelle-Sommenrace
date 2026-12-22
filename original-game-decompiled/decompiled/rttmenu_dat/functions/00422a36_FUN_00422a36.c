
/* ==== FUN_00422a36 @ 00422a36 ==== 
 * signature: undefined __fastcall FUN_00422a36(char * param_1)
 * body: 00422a36-00422ac0
 */

void __fastcall FUN_00422a36(char *param_1)

{
  int *piVar1;
  
  piVar1 = FUN_004236e2();
  FUN_004237eb(piVar1);
  if (*param_1 != '\0') {
    FUN_00436fe0(*(int *)(param_1 + 1));
    FUN_004374c0(*(int **)(param_1 + 1));
  }
  FUN_0041e013();
  FUN_0041e190();
  SetFocus(DAT_004734a4);
  if (DAT_00473418 != (void *)0x0) {
    FUN_00423510(DAT_00473418,1);
  }
  DAT_00473418 = (void *)0x0;
  return;
}


