
/* ==== FUN_0040ac40 @ 0040ac40 ==== 
 * signature: undefined4 __cdecl FUN_0040ac40(int param_1, int param_2)
 * body: 0040ac40-0040ac76
 */

undefined4 __cdecl FUN_0040ac40(int param_1,int param_2)

{
  undefined4 local_8;
  
  if ((param_2 < *(int *)(param_1 + 0x34)) ||
     (*(int *)(param_1 + 0x40) <= param_2 - *(int *)(param_1 + 0x34))) {
    local_8 = 0;
  }
  else {
    local_8 = 1;
  }
  return local_8;
}


