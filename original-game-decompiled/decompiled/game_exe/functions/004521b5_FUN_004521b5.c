
/* ==== FUN_004521b5 @ 004521b5 ==== 
 * signature: undefined4 * __cdecl FUN_004521b5(undefined4 * param_1, undefined4 * param_2, undefined4 * param_3, undefined4 * param_4)
 * body: 004521b5-00452256
 */

undefined4 * __cdecl
FUN_004521b5(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4)

{
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_30;
  undefined1 local_2c [16];
  undefined1 local_1c [12];
  undefined1 local_10 [12];
  
  FUN_00420ce0(local_1c);
  FUN_00420ce0(local_2c);
  FUN_00420ce0(local_10);
  FUN_00420ce0(&local_6c);
  _memset(&local_6c,0,0x40);
  local_6c = *param_4;
  local_68 = param_4[1];
  local_64 = param_4[2];
  local_5c = *param_3;
  local_58 = param_3[1];
  local_54 = param_3[2];
  local_4c = *param_2;
  local_48 = param_2[1];
  local_44 = param_2[2];
  local_30 = 0x3f800000;
  FUN_00451fe9(param_1,&local_6c);
  return param_1;
}


