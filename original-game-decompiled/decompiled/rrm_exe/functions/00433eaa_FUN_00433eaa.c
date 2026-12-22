
/* ==== FUN_00433eaa @ 00433eaa ==== 
 * signature: undefined4 __thiscall FUN_00433eaa(void * this, int param_1)
 * body: 00433eaa-00433fbc
 */

undefined4 __thiscall FUN_00433eaa(void *this,int param_1)

{
  int iVar1;
  
  if ((param_1 < 0) || (DAT_0046f1e4 <= param_1)) {
    FUN_004265ba((byte *)s__s__d____index_out_of_mem_image_a_0046f690);
  }
  iVar1 = *(int *)(DAT_0047cb28 + 0x18 + param_1 * 0x20);
  if (iVar1 == 2) {
    if (*(int *)(DAT_0047cb28 + 0x1c + param_1 * 0x20) != 0) {
      *(undefined4 *)(DAT_0047cb28 + 0x1c + param_1 * 0x20) = 0;
      (**(code **)(**(int **)(DAT_0047cb28 + 4 + param_1 * 0x20) + 8))
                (*(undefined4 *)(DAT_0047cb28 + 4 + param_1 * 0x20));
    }
  }
  else if (iVar1 == 4) {
    if (*(int *)(DAT_0047cb28 + 0x1c + param_1 * 0x20) != 0) {
      *(undefined4 *)(DAT_0047cb28 + 0x1c + param_1 * 0x20) = 0;
      FUN_0044e58a(*(LPVOID *)(DAT_0047cb28 + param_1 * 0x20));
    }
  }
  else {
    FUN_004265ba((byte *)s__s__d____illegal_alloc_type__d_f_0046f6d0);
  }
  return 0;
}


