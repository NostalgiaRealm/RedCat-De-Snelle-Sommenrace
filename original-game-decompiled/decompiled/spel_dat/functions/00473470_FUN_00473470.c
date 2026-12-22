
/* ==== FUN_00473470 @ 00473470 ==== 
 * signature: undefined __fastcall FUN_00473470(undefined4 * param_1)
 * body: 00473470-004734e2
 */

void __fastcall FUN_00473470(undefined4 *param_1)

{
  char cVar1;
  int iVar2;
  
  *param_1 = &PTR_FUN_004a0718;
  iVar2 = param_1[0xb];
  if (iVar2 != 0) {
    cVar1 = *(char *)(iVar2 + -1);
    if ((cVar1 == '\0') || (cVar1 == -1)) {
      FUN_0048f970((char *)(iVar2 + -1));
    }
    else {
      *(char *)(iVar2 + -1) = cVar1 + -1;
    }
  }
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  iVar2 = param_1[7];
  if (iVar2 != 0) {
    cVar1 = *(char *)(iVar2 + -1);
    if ((cVar1 != '\0') && (cVar1 != -1)) {
      *(char *)(iVar2 + -1) = cVar1 + -1;
      param_1[7] = 0;
      param_1[8] = 0;
      param_1[9] = 0;
      return;
    }
    FUN_0048f970((char *)(iVar2 + -1));
  }
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  return;
}


