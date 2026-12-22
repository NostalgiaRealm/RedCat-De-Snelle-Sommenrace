
/* ==== FUN_00407840 @ 00407840 ==== 
 * signature: undefined __cdecl FUN_00407840(int param_1, undefined4 param_2)
 * body: 00407840-00407969
 */

void __cdecl FUN_00407840(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int local_8;
  int local_4;
  
  local_4 = 8;
  iVar4 = param_1 * 0xb0;
  iVar1 = *(int *)(DAT_004de6c8 + 0x28 + iVar4);
  if ((iVar1 != 1) && (iVar1 != 0)) {
    FUN_004611f0(s__s__d___obj_side__d_____d_is_ill_00481e50);
  }
  if (*(int *)(DAT_004de6c8 + 0x28 + iVar4) == 1) {
    local_8 = 0x12;
  }
  if (*(int *)(DAT_004de6c8 + 0x28 + iVar4) == 0) {
    local_8 = 0x28;
  }
  iVar1 = *(int *)(DAT_004de6c8 + 0xc + iVar4);
  iVar3 = iVar1 * 0x6c;
  iVar2 = *(int *)(DAT_004a1080 + 0x24 + iVar3);
  *(undefined4 *)(DAT_004a1080 + 0x14 + iVar3) = param_2;
  if (*(int *)(DAT_004a1080 + 0x24 + iVar3) == 0) {
    *(undefined4 *)(DAT_004a1080 + 0x18 + iVar3) = 0;
  }
  else {
    *(undefined4 *)(DAT_004a1080 + 0x18 + iVar3) =
         *(undefined4 *)(DAT_004a10c8 + 0x14 + iVar2 * 0x2c);
  }
  *(undefined4 *)(DAT_004de6c8 + 0x38 + iVar4) = 1;
  if ((1 < iVar2) && (iVar2 < 6)) {
    FUN_00461040(s_my_fault_00481e78);
    FUN_00409000(param_1,&local_4,&local_8);
    FUN_00408b10(iVar1,*(int *)(DAT_004de6c8 + 0x28 + iVar4),local_4);
    FUN_00408b10(iVar1,*(int *)(DAT_004de6c8 + 0x28 + iVar4),local_8);
  }
  return;
}


