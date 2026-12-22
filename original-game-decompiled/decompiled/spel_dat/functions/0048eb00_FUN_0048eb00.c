
/* ==== FUN_0048eb00 @ 0048eb00 ==== 
 * signature: undefined4 __cdecl FUN_0048eb00(int param_1)
 * body: 0048eb00-0048eb87
 */

undefined4 __cdecl FUN_0048eb00(int param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 unaff_retaddr;
  
  if (DAT_005404b4 == 0) {
    return 0;
  }
  if ((param_1 < 0) || (DAT_0054048c < param_1)) {
    FUN_00483730((byte *)s__s__d____sound_buffer_index_ille_004c8688);
  }
  iVar2 = DAT_00540498 + param_1 * 0x44;
  if (*(int *)(iVar2 + 0x30) == 0) {
    return 0;
  }
  piVar1 = *(int **)(iVar2 + 0x28);
  iVar2 = (**(code **)(*piVar1 + 0x20))(piVar1,&stack0x00000008);
  if (iVar2 != 0) {
    FUN_0048db90(iVar2);
    FUN_00483730((byte *)s__s__d____sound_buffer_index_ille_004c8610);
  }
  return unaff_retaddr;
}


