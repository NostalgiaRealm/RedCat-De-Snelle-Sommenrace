
/* ==== FUN_00402e21 @ 00402e21 ==== 
 * signature: undefined4 __cdecl FUN_00402e21(undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 * param_4)
 * body: 00402e21-00402ef7
 */

undefined4 __cdecl
FUN_00402e21(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *local_7c;
  int local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_28 [8];
  undefined4 local_8;
  
  _memset(&local_70,0,0x6c);
  local_70 = 0x6c;
  local_6c = 0x1007;
  local_8 = param_3;
  local_64 = param_1;
  local_68 = param_2;
  puVar2 = local_28;
  for (iVar1 = 8; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = *param_4;
    param_4 = param_4 + 1;
    puVar2 = puVar2 + 1;
  }
  local_78 = (**(code **)(*DAT_004383dc + 0x18))(DAT_004383dc,&local_70,&local_7c,0);
  if (local_78 != 0) {
    FUN_00401eb1(local_78);
    FUN_004017ca((byte *)s__s__d____could_not_create_surfac_0042d3d0);
  }
  local_78 = (**(code **)*local_7c)(local_7c,&DAT_00428700,&local_74);
  if (local_78 != 0) {
    FUN_00401eb1(local_78);
    FUN_004017ca((byte *)s__s__d____could_not_get_surface2__0042d408);
  }
  return local_74;
}


