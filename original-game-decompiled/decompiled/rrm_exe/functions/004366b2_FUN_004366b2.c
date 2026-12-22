
/* ==== FUN_004366b2 @ 004366b2 ==== 
 * signature: undefined4 __cdecl FUN_004366b2(int * param_1, char * param_2)
 * body: 004366b2-004368c9
 */

undefined4 __cdecl FUN_004366b2(int *param_1,char *param_2)

{
  int local_14;
  uint local_10;
  uint local_c;
  uint local_8;
  
  FUN_0042b978(param_1,-0x300,2);
  FUN_0044e4a2(param_2,0x300,1,param_1);
  if ((param_1[3] & 0x20U) != 0) {
    FUN_004265ba((byte *)s__s__d____error_reading_004705a0);
  }
  for (local_14 = 0; local_14 < 0x100; local_14 = local_14 + 1) {
    *(char *)(DAT_0047cb44 + local_14 * 4) = param_2[local_14 * 3];
    *(char *)(DAT_0047cb44 + 1 + local_14 * 4) = param_2[local_14 * 3 + 1];
    *(char *)(DAT_0047cb44 + 2 + local_14 * 4) = param_2[local_14 * 3 + 2];
    if (local_14 == DAT_00470564) {
      param_2[local_14 * 3] = DAT_0047cee0;
      *(char *)(DAT_0047cb44 + local_14 * 4) = DAT_0047cee0;
      param_2[local_14 * 3 + 1] = DAT_0047cee4;
      *(char *)(DAT_0047cb44 + 1 + local_14 * 4) = DAT_0047cee4;
      param_2[local_14 * 3 + 2] = DAT_0047cee8;
      *(char *)(DAT_0047cb44 + 2 + local_14 * 4) = DAT_0047cee8;
      local_c = (uint)*(byte *)(DAT_0047cb44 + local_14 * 4);
      local_10 = (uint)*(byte *)(DAT_0047cb44 + 1 + local_14 * 4);
      local_8 = (uint)*(byte *)(DAT_0047cb44 + 2 + local_14 * 4);
    }
  }
  if (DAT_00470568 != 0) {
    for (local_14 = 0; local_14 < 0x100; local_14 = local_14 + 1) {
      if ((((local_14 != DAT_00470564) && (local_c == *(byte *)(DAT_0047cb44 + local_14 * 4))) &&
          (local_10 == *(byte *)(DAT_0047cb44 + 1 + local_14 * 4))) &&
         (local_8 == *(byte *)(DAT_0047cb44 + 2 + local_14 * 4))) {
        *(char *)(DAT_0047cb44 + local_14 * 4) = DAT_0047cee0 + '\x01';
        param_2[local_14 * 3] = DAT_0047cee0 + '\x01';
      }
    }
  }
  return 0;
}


