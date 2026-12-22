
/* ==== FUN_0040ecb3 @ 0040ecb3 ==== 
 * signature: int __cdecl FUN_0040ecb3(int param_1)
 * body: 0040ecb3-0040ed04
 */

int __cdecl FUN_0040ecb3(int param_1)

{
  int iVar1;
  int local_c;
  
  iVar1 = FUN_004064e0();
  if (iVar1 != 0) {
    for (local_c = 0; local_c < iVar1; local_c = local_c + 1) {
      if (*(int *)(&DAT_00471dc5 + local_c * 0x4d) == param_1) {
        return local_c;
      }
    }
  }
  return -1;
}


