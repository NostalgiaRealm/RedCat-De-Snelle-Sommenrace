
/* ==== FUN_0042717c @ 0042717c ==== 
 * signature: undefined4 __cdecl FUN_0042717c(int param_1)
 * body: 0042717c-00427270
 */

undefined4 __cdecl FUN_0042717c(int param_1)

{
  int iVar1;
  int *local_78;
  undefined4 local_70 [9];
  undefined4 local_4c;
  
  if (param_1 == 0) {
    if (DAT_004778b4 == 0) {
      return 0;
    }
    local_78 = DAT_004778a4;
  }
  else if (param_1 == 1) {
    if (DAT_004778b8 == 0) {
      return 0;
    }
    local_78 = DAT_004778a8;
  }
  else if (param_1 == 2) {
    if (DAT_004778bc == 0) {
      return 0;
    }
    local_78 = DAT_00477888;
  }
  else {
    FUN_004265ba((byte *)s__s__d____unidentified_focus_erro_00469548);
  }
  FUN_00427602(local_78);
  _memset(local_70,0,0x6c);
  local_70[0] = 0x6c;
  iVar1 = (**(code **)(*local_78 + 100))(local_78,0,local_70,1,0);
  if (iVar1 != 0) {
    FUN_00426ca1(iVar1);
    FUN_004265ba((byte *)s__s__d____could_not_lock_surface___00469580);
  }
  return local_4c;
}


