
/* ==== FUN_0040695b @ 0040695b ==== 
 * signature: int __cdecl FUN_0040695b(char * param_1, undefined4 param_2, int param_3, int param_4)
 * body: 0040695b-004069d4
 */

int __cdecl FUN_0040695b(char *param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  int local_8;
  
  local_8 = param_3;
  do {
    if (DAT_0043d3dc <= local_8) {
      return -1;
    }
    if ((*(int *)(DAT_0043d3e8 + 0x30 + local_8 * 0x44) != 0) &&
       (iVar1 = __strcmpi((char *)(DAT_0043d3e8 + local_8 * 0x44),param_1), iVar1 == 0)) {
      if (param_4 == 0) {
        return local_8;
      }
      iVar1 = FUN_00406277(local_8);
      if (iVar1 == 0) {
        return local_8;
      }
    }
    local_8 = local_8 + 1;
  } while( true );
}


