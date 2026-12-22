
/* ==== FUN_00429650 @ 00429650 ==== 
 * signature: undefined4 __cdecl FUN_00429650(int param_1)
 * body: 00429650-004296d7
 */

undefined4 __cdecl FUN_00429650(int param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 unaff_retaddr;
  
  if (DAT_00473620 == 0) {
    return 0;
  }
  if ((param_1 < 0) || (DAT_004735f8 < param_1)) {
    FUN_00423d00((byte *)s__s__d____sound_buffer_index_ille_00465ef0);
  }
  iVar2 = DAT_00473604 + param_1 * 0x44;
  if (*(int *)(iVar2 + 0x30) == 0) {
    return 0;
  }
  piVar1 = *(int **)(iVar2 + 0x28);
  iVar2 = (**(code **)(*piVar1 + 0x18))(piVar1,&stack0x00000008);
  if (iVar2 != 0) {
    FUN_004287d0(iVar2);
    FUN_00423d00((byte *)s__s__d____sound_buffer_index_ille_00465ec0);
  }
  return unaff_retaddr;
}


