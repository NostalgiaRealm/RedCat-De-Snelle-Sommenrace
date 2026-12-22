
/* ==== FUN_004570de @ 004570de ==== 
 * signature: int __cdecl FUN_004570de(char * param_1)
 * body: 004570de-0045714c
 */

int __cdecl FUN_004570de(char *param_1)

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
    iVar3 = FUN_00459360(0x50d070);
    if (iVar3 <= local_8) {
      return -1;
    }
    uVar1 = FUN_00465580(&DAT_0050d070,local_8);
    if (CONCAT31(extraout_var,uVar1) != 0) {
      pcVar4 = param_1;
      iVar3 = FUN_004533a0(&DAT_0050d070,local_8);
      bVar2 = FUN_004584c0((void *)(iVar3 + 0x14),pcVar4);
      if (CONCAT31(extraout_var_00,bVar2) != 0) {
        return local_8;
      }
    }
    local_8 = local_8 + 1;
  } while( true );
}


