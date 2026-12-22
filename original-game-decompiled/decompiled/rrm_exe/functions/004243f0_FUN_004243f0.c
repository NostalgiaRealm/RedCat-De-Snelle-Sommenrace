
/* ==== FUN_004243f0 @ 004243f0 ==== 
 * signature: undefined __fastcall FUN_004243f0(char * param_1)
 * body: 004243f0-00424456
 */

void __fastcall FUN_004243f0(char *param_1)

{
  LPVOID pvVar1;
  int *piVar2;
  
  piVar2 = (int *)FUN_00425430();
  FUN_004254d0(piVar2);
  if (*param_1 != '\0') {
    FUN_00443240(*(int *)(param_1 + 1));
    FUN_00443720(*(int **)(param_1 + 1));
  }
  FUN_0041ccc0();
  FUN_0041cdc0();
  SetFocus(DAT_0047789c);
  pvVar1 = DAT_00477808;
  if (DAT_00477808 != (LPVOID)0x0) {
    FUN_00402090();
    FUN_0044d596(pvVar1);
  }
  DAT_00477808 = (LPVOID)0x0;
  return;
}


