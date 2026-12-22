
/* ==== FUN_00404060 @ 00404060 ==== 
 * signature: undefined __cdecl FUN_00404060(int param_1, int param_2, undefined4 param_3)
 * body: 00404060-00404183
 */

void __cdecl FUN_00404060(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int unaff_retaddr;
  int local_4;
  
  local_4 = 8;
  iVar4 = param_1 * 0xc4;
  iVar1 = *(int *)(iVar4 + 0x30 + DAT_00509728);
  if ((iVar1 != 1) && (iVar1 != 0)) {
    FUN_00483730((byte *)s__s__d___obj_side__d_____d_is_ill_004a59b4);
  }
  if (*(int *)(iVar4 + 0x30 + DAT_00509728) == 1) {
    local_4 = 0x12;
  }
  if (*(int *)(iVar4 + 0x30 + DAT_00509728) == 0) {
    local_4 = 0x28;
  }
  iVar1 = *(int *)(iVar4 + 0x10 + DAT_00509728);
  iVar3 = iVar1 * 0x6c;
  iVar2 = *(int *)(iVar3 + 0x24 + DAT_004caca0);
  *(undefined4 *)(iVar3 + 0x14 + DAT_004caca0) = param_3;
  if (*(int *)(iVar3 + 0x24 + DAT_004caca0) == 0) {
    *(undefined4 *)(iVar3 + 0x18 + DAT_004caca0) = 0;
  }
  else {
    *(undefined4 *)(iVar3 + 0x18 + DAT_004caca0) =
         *(undefined4 *)(DAT_004cace8 + 0x14 + iVar2 * 0x2c);
    param_1 = param_2;
  }
  *(undefined4 *)(iVar4 + 0x40 + DAT_00509728) = 1;
  if ((1 < iVar2) && (iVar2 < 6)) {
    FUN_00483530((byte *)s_my_fault_004a59dc);
    FUN_00405730(param_1,(int *)&stack0x00000000,&local_4);
    FUN_004052b0(iVar1,*(int *)(iVar4 + 0x30 + DAT_00509728),unaff_retaddr);
    FUN_004052b0(iVar1,*(int *)(iVar4 + 0x30 + DAT_00509728),local_4);
  }
  return;
}


