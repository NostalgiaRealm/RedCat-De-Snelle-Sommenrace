
/* ==== FUN_0045523b @ 0045523b ==== 
 * signature: int __cdecl FUN_0045523b(char * param_1)
 * body: 0045523b-004552a9
 */

int __cdecl FUN_0045523b(char *param_1)

{
  undefined1 uVar1;
  bool bVar2;
  int iVar3;
  undefined3 extraout_var;
  undefined3 extraout_var_00;
  char *pcVar4;
  int local_8;
  
  local_8 = 0;
  do {
    iVar3 = FUN_00453b50(0x505768);
    if (iVar3 <= local_8) {
      return -1;
    }
    uVar1 = FUN_00458570(&DAT_00505768,local_8);
    if (CONCAT31(extraout_var,uVar1) != 0) {
      pcVar4 = param_1;
      iVar3 = FUN_0044ecb0(&DAT_00505768,local_8);
      bVar2 = FUN_00453b00((void *)(iVar3 + 0xa8),pcVar4);
      if (CONCAT31(extraout_var_00,bVar2) != 0) {
        return local_8;
      }
    }
    local_8 = local_8 + 1;
  } while( true );
}


