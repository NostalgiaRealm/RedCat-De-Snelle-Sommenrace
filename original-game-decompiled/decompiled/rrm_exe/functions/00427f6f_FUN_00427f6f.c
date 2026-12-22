
/* ==== FUN_00427f6f @ 00427f6f ==== 
 * signature: undefined4 __cdecl FUN_00427f6f(int param_1)
 * body: 00427f6f-0042804c
 */

undefined4 __cdecl FUN_00427f6f(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int *local_78;
  undefined4 local_70 [27];
  
  if ((DAT_004778d8 == 0) || (param_1 != 0)) {
    if (param_1 == 0) {
      local_78 = DAT_004778a4;
    }
    else if (param_1 == 1) {
      local_78 = DAT_004778a8;
    }
    else if (param_1 == 2) {
      local_78 = DAT_00477888;
    }
    else {
      FUN_004265ba((byte *)s__s__d____unidentified_focus_erro_00469bb8);
    }
    _memset(local_70,0,0x6c);
    local_70[0] = 0x6c;
    FUN_00427602(local_78);
    iVar2 = (**(code **)(*local_78 + 100))(local_78,0,local_70,1,0);
    if (iVar2 == 0) {
      iVar2 = (**(code **)(*local_78 + 0x80))(local_78,0);
      if (iVar2 == 0) {
        uVar1 = 1;
      }
      else {
        uVar1 = 0;
      }
    }
    else {
      uVar1 = 0;
    }
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}


