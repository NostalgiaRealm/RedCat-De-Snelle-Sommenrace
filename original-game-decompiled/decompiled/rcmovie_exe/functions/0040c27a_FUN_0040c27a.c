
/* ==== FUN_0040c27a @ 0040c27a ==== 
 * signature: undefined4 __thiscall FUN_0040c27a(void * this, int param_1)
 * body: 0040c27a-0040c38c
 */

undefined4 __thiscall FUN_0040c27a(void *this,int param_1)

{
  int iVar1;
  
  if ((param_1 < 0) || (DAT_00431b34 <= param_1)) {
    FUN_004017ca((byte *)s__s__d____index_out_of_mem_image_a_00431fe0);
  }
  iVar1 = *(int *)(DAT_0043d6b0 + 0x18 + param_1 * 0x20);
  if (iVar1 == 2) {
    if (*(int *)(DAT_0043d6b0 + 0x1c + param_1 * 0x20) != 0) {
      *(undefined4 *)(DAT_0043d6b0 + 0x1c + param_1 * 0x20) = 0;
      (**(code **)(**(int **)(DAT_0043d6b0 + 4 + param_1 * 0x20) + 8))
                (*(undefined4 *)(DAT_0043d6b0 + 4 + param_1 * 0x20));
    }
  }
  else if (iVar1 == 4) {
    if (*(int *)(DAT_0043d6b0 + 0x1c + param_1 * 0x20) != 0) {
      *(undefined4 *)(DAT_0043d6b0 + 0x1c + param_1 * 0x20) = 0;
      FUN_0041fce3(*(LPVOID *)(DAT_0043d6b0 + param_1 * 0x20));
    }
  }
  else {
    FUN_004017ca((byte *)s__s__d____illegal_alloc_type__d_f_00432020);
  }
  return 0;
}


