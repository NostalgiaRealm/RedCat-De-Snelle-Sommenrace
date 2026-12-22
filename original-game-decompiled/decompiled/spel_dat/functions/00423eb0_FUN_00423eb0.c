
/* ==== FUN_00423eb0 @ 00423eb0 ==== 
 * signature: undefined __cdecl FUN_00423eb0(int * param_1, int param_2, int param_3)
 * body: 00423eb0-00423f5e
 */

void __cdecl FUN_00423eb0(int *param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar1 = DAT_00500186 * 0x10;
  iVar4 = *(int *)(&DAT_004af198 + iVar1) - *(int *)(&DAT_004af190 + iVar1);
  iVar3 = *(int *)(&DAT_004af19c + iVar1) - *(int *)(&DAT_004af194 + iVar1);
  iVar2 = param_2 - iVar4 / 2;
  *param_1 = iVar2;
  iVar1 = param_3 - iVar3 / 2;
  param_1[1] = iVar1;
  if (iVar2 < 0) {
    *param_1 = 0;
    param_1[2] = iVar4 + -1;
  }
  else if (iVar2 + iVar4 < DAT_004d2a00) {
    param_1[2] = iVar2 + iVar4 + -1;
  }
  else {
    iVar2 = DAT_004d2a00 + -1;
    param_1[2] = iVar2;
    *param_1 = iVar2 - iVar3;
  }
  if (iVar1 < 0) {
    param_1[3] = iVar3 + -1;
    param_1[1] = 0;
    return;
  }
  if (DAT_004d2a98 <= iVar1 + iVar3) {
    iVar1 = DAT_004d2a98 + -1;
    param_1[3] = iVar1;
    param_1[1] = iVar1 - iVar3;
    return;
  }
  param_1[3] = iVar1 + iVar3 + -1;
  return;
}


