
/* ==== FUN_00480db0 @ 00480db0 ==== 
 * signature: undefined __fastcall FUN_00480db0(undefined4 * param_1)
 * body: 00480db0-00480dfa
 */

void __fastcall FUN_00480db0(undefined4 *param_1)

{
  char cVar1;
  int iVar2;
  
  *param_1 = &PTR_FUN_00484644;
  iVar2 = param_1[4];
  if (iVar2 != 0) {
    cVar1 = *(char *)(iVar2 + -1);
    if ((cVar1 == '\0') || (cVar1 == -1)) {
      FUN_004717a0((char *)(iVar2 + -1));
    }
    else {
      *(char *)(iVar2 + -1) = cVar1 + -1;
    }
  }
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  FUN_004816d0(param_1);
  return;
}


