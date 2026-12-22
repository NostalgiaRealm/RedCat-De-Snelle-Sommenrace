
/* ==== FUN_0045282d @ 0045282d ==== 
 * signature: int __cdecl FUN_0045282d(char * param_1)
 * body: 0045282d-0045289b
 */

int __cdecl FUN_0045282d(char *param_1)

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
    iVar3 = FUN_00453b50(0x505708);
    if (iVar3 <= local_8) {
      return -1;
    }
    uVar1 = FUN_00458570(&DAT_00505708,local_8);
    if (CONCAT31(extraout_var,uVar1) != 0) {
      pcVar4 = param_1;
      iVar3 = FUN_0044ebf0(&DAT_00505708,local_8);
      bVar2 = FUN_00453b00((void *)(iVar3 + 0x14),pcVar4);
      if (CONCAT31(extraout_var_00,bVar2) != 0) {
        return local_8;
      }
    }
    local_8 = local_8 + 1;
  } while( true );
}


