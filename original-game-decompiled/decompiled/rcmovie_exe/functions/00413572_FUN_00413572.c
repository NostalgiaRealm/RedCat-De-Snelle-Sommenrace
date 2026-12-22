
/* ==== FUN_00413572 @ 00413572 ==== 
 * signature: undefined4 __cdecl FUN_00413572(int * param_1, char * param_2)
 * body: 00413572-00413789
 */

undefined4 __cdecl FUN_00413572(int *param_1,char *param_2)

{
  int local_14;
  uint local_10;
  uint local_c;
  uint local_8;
  
  FUN_00409a68(param_1,-0x300,2);
  FUN_0041f30e(param_2,0x300,1,param_1);
  if ((param_1[3] & 0x20U) != 0) {
    FUN_004017ca((byte *)s__s__d____error_reading_00434c5c);
  }
  for (local_14 = 0; local_14 < 0x100; local_14 = local_14 + 1) {
    *(char *)(DAT_0043d728 + local_14 * 4) = param_2[local_14 * 3];
    *(char *)(DAT_0043d728 + 1 + local_14 * 4) = param_2[local_14 * 3 + 1];
    *(char *)(DAT_0043d728 + 2 + local_14 * 4) = param_2[local_14 * 3 + 2];
    if (local_14 == DAT_00434c20) {
      param_2[local_14 * 3] = (char)DAT_0043db28;
      *(char *)(DAT_0043d728 + local_14 * 4) = (char)DAT_0043db28;
      param_2[local_14 * 3 + 1] = (char)DAT_0043db2c;
      *(char *)(DAT_0043d728 + 1 + local_14 * 4) = (char)DAT_0043db2c;
      param_2[local_14 * 3 + 2] = (char)DAT_0043db30;
      *(char *)(DAT_0043d728 + 2 + local_14 * 4) = (char)DAT_0043db30;
      local_c = (uint)*(byte *)(DAT_0043d728 + local_14 * 4);
      local_10 = (uint)*(byte *)(DAT_0043d728 + 1 + local_14 * 4);
      local_8 = (uint)*(byte *)(DAT_0043d728 + 2 + local_14 * 4);
    }
  }
  if (DAT_00434c24 != 0) {
    for (local_14 = 0; local_14 < 0x100; local_14 = local_14 + 1) {
      if ((((local_14 != DAT_00434c20) && (local_c == *(byte *)(DAT_0043d728 + local_14 * 4))) &&
          (local_10 == *(byte *)(DAT_0043d728 + 1 + local_14 * 4))) &&
         (local_8 == *(byte *)(DAT_0043d728 + 2 + local_14 * 4))) {
        *(char *)(DAT_0043d728 + local_14 * 4) = (char)DAT_0043db28 + '\x01';
        param_2[local_14 * 3] = (char)DAT_0043db28 + '\x01';
      }
    }
  }
  return 0;
}


