
/* ==== FUN_0042fe4b @ 0042fe4b ==== 
 * signature: int __cdecl FUN_0042fe4b(char * param_1, undefined4 param_2, int param_3, int param_4)
 * body: 0042fe4b-0042fec4
 */

int __cdecl FUN_0042fe4b(char *param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  int local_8;
  
  local_8 = param_3;
  do {
    if (DAT_0047c9a0 <= local_8) {
      return -1;
    }
    if ((*(int *)(DAT_0047c9ac + 0x30 + local_8 * 0x44) != 0) &&
       (iVar1 = __strcmpi((char *)(DAT_0047c9ac + local_8 * 0x44),param_1), iVar1 == 0)) {
      if (param_4 == 0) {
        return local_8;
      }
      iVar1 = FUN_0042f767(local_8);
      if (iVar1 == 0) {
        return local_8;
      }
    }
    local_8 = local_8 + 1;
  } while( true );
}


