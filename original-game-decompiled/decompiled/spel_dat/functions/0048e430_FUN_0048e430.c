
/* ==== FUN_0048e430 @ 0048e430 ==== 
 * signature: undefined4 __cdecl FUN_0048e430(int param_1)
 * body: 0048e430-0048e4b4
 */

undefined4 __cdecl FUN_0048e430(int param_1)

{
  int *piVar1;
  int iVar2;
  
  if (DAT_005404b4 != 0) {
    if ((param_1 < 0) || (DAT_0054048c < param_1)) {
      FUN_00483730((byte *)s__s__d____illegal_sound_buffer_in_004c8314);
    }
    iVar2 = param_1 * 0x44;
    if (*(int *)(iVar2 + 0x30 + DAT_00540498) != 0) {
      FUN_0048e250(param_1);
      piVar1 = *(int **)(iVar2 + 0x28 + DAT_00540498);
      (**(code **)(*piVar1 + 8))(piVar1);
      *(undefined4 *)(iVar2 + 0x30 + DAT_00540498) = 0;
      *(undefined4 *)(iVar2 + 0x38 + DAT_00540498) = 0;
    }
  }
  return 0;
}


