
/* ==== FUN_00401d09 @ 00401d09 ==== 
 * signature: undefined __cdecl FUN_00401d09(int param_1, int param_2)
 * body: 00401d09-00401e6f
 */

void __cdecl FUN_00401d09(int param_1,int param_2)

{
  int local_1c;
  int local_18 [5];
  
  local_18[3] = 3;
  local_18[4] = 3;
  local_18[0] = 0x116;
  local_18[1] = 0x154;
  local_18[2] = 0x194;
  if (DAT_0046c290 == '\0') {
    if (param_2 == -1) {
      for (local_1c = 0; local_1c < 3; local_1c = local_1c + 1) {
        FUN_00405bb2(local_1c);
        FUN_00418150(param_1,0x17f,local_18[local_1c] + 3,0xe3,&DAT_00452904);
      }
    }
    else {
      FUN_00405bb2(param_2);
      FUN_00418150(param_1,0x17f,local_18[param_2] + 3,0xe3,&DAT_00452908);
    }
  }
  else if (param_2 == -1) {
    FUN_00418150(param_1,0x17f,0x119,0xe3,&DAT_0045290c);
    FUN_00418150(param_1,0x17f,local_18[1] + 3,0xe3,&DAT_00452910);
  }
  else if (param_2 == 0) {
    FUN_00418150(param_1,0x17f,0x119,0xe3,&DAT_00452914);
  }
  else if (param_2 == 1) {
    FUN_00418150(param_1,0x17f,0x157,0xe3,&DAT_00452918);
  }
  return;
}


