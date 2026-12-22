
/* ==== FUN_0042ff28 @ 0042ff28 ==== 
 * signature: int __cdecl FUN_0042ff28(int param_1)
 * body: 0042ff28-0042ff9e
 */

int __cdecl FUN_0042ff28(int param_1)

{
  int local_8;
  
  local_8 = 0;
  while( true ) {
    if (DAT_0047c9a0 <= local_8) {
      return -1;
    }
    if ((*(int *)(DAT_0047c9ac + 0x34 + local_8 * 0x44) == param_1) &&
       (*(int *)(DAT_0047c9ac + 0x30 + local_8 * 0x44) == 0)) break;
    FUN_004262e6((byte *)s__d_used__d_0046d4fc);
    local_8 = local_8 + 1;
  }
  return local_8;
}


