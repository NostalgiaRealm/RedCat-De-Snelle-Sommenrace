
/* ==== FUN_00406a38 @ 00406a38 ==== 
 * signature: int __cdecl FUN_00406a38(int param_1)
 * body: 00406a38-00406aae
 */

int __cdecl FUN_00406a38(int param_1)

{
  int local_8;
  
  local_8 = 0;
  while( true ) {
    if (DAT_0043d3dc <= local_8) {
      return -1;
    }
    if ((*(int *)(DAT_0043d3e8 + 0x34 + local_8 * 0x44) == param_1) &&
       (*(int *)(DAT_0043d3e8 + 0x30 + local_8 * 0x44) == 0)) break;
    FUN_004014f6((byte *)s__d_used__d_0042f714);
    local_8 = local_8 + 1;
  }
  return local_8;
}


