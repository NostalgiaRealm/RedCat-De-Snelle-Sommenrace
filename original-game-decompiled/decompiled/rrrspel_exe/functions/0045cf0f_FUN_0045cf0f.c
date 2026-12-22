
/* ==== FUN_0045cf0f @ 0045cf0f ==== 
 * signature: undefined4 __cdecl FUN_0045cf0f(float param_1, float param_2, float param_3, float param_4, float param_5, float param_6)
 * body: 0045cf0f-0045d0bd
 */

undefined4 __cdecl
FUN_0045cf0f(float param_1,float param_2,float param_3,float param_4,float param_5,float param_6)

{
  undefined4 uVar1;
  undefined4 local_3c;
  undefined4 uStack_34;
  undefined4 local_2c;
  undefined4 uStack_24;
  undefined4 local_1c;
  undefined4 uStack_14;
  
  if ((param_4 - param_3) * (param_1 - param_3) <= 0.0) {
    if ((param_4 - param_3) * (param_1 - param_3) == 0.0) {
      local_1c = 0;
    }
    else {
      local_1c = 0xbff00000;
    }
    uStack_14 = local_1c;
  }
  else {
    uStack_14 = 0x3ff00000;
  }
  if ((param_5 - param_6) * (param_2 - param_6) + (param_3 - param_4) * (param_1 - param_4) <= 0.0)
  {
    if ((param_5 - param_6) * (param_2 - param_6) + (param_3 - param_4) * (param_1 - param_4) == 0.0
       ) {
      local_2c = 0;
    }
    else {
      local_2c = 0xbff00000;
    }
    uStack_24 = local_2c;
  }
  else {
    uStack_24 = 0x3ff00000;
  }
  if ((param_6 - param_5) * (param_2 - param_5) <= 0.0) {
    if ((param_6 - param_5) * (param_2 - param_5) == 0.0) {
      local_3c = 0;
    }
    else {
      local_3c = 0xbff00000;
    }
    uStack_34 = local_3c;
  }
  else {
    uStack_34 = 0x3ff00000;
  }
  if (((float)(double)((ulonglong)uStack_14 << 0x20) ==
       (float)(double)((ulonglong)uStack_24 << 0x20)) &&
     ((float)(double)((ulonglong)uStack_14 << 0x20) == (float)(double)((ulonglong)uStack_34 << 0x20)
     )) {
    uVar1 = 1;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}


