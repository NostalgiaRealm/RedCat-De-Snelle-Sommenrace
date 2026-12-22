
/* ==== FUN_0044cac0 @ 0044cac0 ==== 
 * signature: int __fastcall FUN_0044cac0(int param_1)
 * body: 0044cac0-0044cb14
 */

int __fastcall FUN_0044cac0(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = 0;
  iVar2 = 0;
  while( true ) {
    piVar1 = (int *)FUN_0044b580(iVar2 + *(int *)(*(int *)(param_1 + 0x60) + 4));
    if ((((*piVar1 == 1) && (iVar3 != DAT_0050064c)) && (iVar3 != DAT_004a92bc)) &&
       ((iVar3 != DAT_004a932e && (iVar3 != DAT_004a93a0)))) break;
    iVar2 = iVar2 + 0x48;
    iVar3 = iVar3 + 1;
    if (0x86f < iVar2) {
      return -1;
    }
  }
  return iVar3;
}


