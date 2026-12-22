
/* ==== FUN_00412683 @ 00412683 ==== 
 * signature: int __cdecl FUN_00412683(int param_1)
 * body: 00412683-004126ee
 */

int __cdecl FUN_00412683(int param_1)

{
  undefined4 local_8;
  
  for (local_8 = 0;
      (((*(int *)(param_1 + local_8 * 0x1c) != -1 && (*(int *)(param_1 + 4 + local_8 * 0x1c) != -1))
       && (*(int *)(param_1 + 8 + local_8 * 0x1c) != -1)) &&
      ((*(int *)(param_1 + 0xc + local_8 * 0x1c) != 0 &&
       (*(int *)(param_1 + 0x10 + local_8 * 0x1c) != -1)))); local_8 = local_8 + 1) {
  }
  return local_8;
}


