
/* ==== FUN_0040317f @ 0040317f ==== 
 * signature: undefined4 __cdecl FUN_0040317f(int param_1)
 * body: 0040317f-0040325c
 */

undefined4 __cdecl FUN_0040317f(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int *local_78;
  undefined4 local_70 [27];
  
  if ((DAT_00438430 == 0) || (param_1 != 0)) {
    if (param_1 == 0) {
      local_78 = DAT_004383fc;
    }
    else if (param_1 == 1) {
      local_78 = DAT_00438400;
    }
    else if (param_1 == 2) {
      local_78 = DAT_004383e0;
    }
    else {
      FUN_004017ca((byte *)s__s__d____unidentified_focus_erro_0042d558);
    }
    _memset(local_70,0,0x6c);
    local_70[0] = 0x6c;
    FUN_00402812(local_78);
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


