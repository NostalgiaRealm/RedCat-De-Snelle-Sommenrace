
/* ==== FUN_00421e71 @ 00421e71 ==== 
 * signature: int __cdecl FUN_00421e71(undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, undefined4 param_6, undefined4 param_7, undefined4 param_8, undefined4 param_9, undefined4 param_10, undefined4 param_11)
 * body: 00421e71-00421fec
 */

int __cdecl
FUN_00421e71(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
            undefined4 param_9,undefined4 param_10,undefined4 param_11)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint unaff_EDI;
  
  if (DAT_00500226 == 0) {
    return -1;
  }
  if (DAT_004d0900 == 0) {
    FUN_00483730((byte *)s__s___d__Object_lights_not_initte_004ae0c0);
  }
  iVar4 = FUN_00421bf0();
  if (iVar4 == -1) {
    return -1;
  }
  iVar2 = (&DAT_004d07cc)[iVar4 * 4];
  iVar3 = iVar2 * 0xa9;
  *(undefined4 *)(iVar3 + 4 + DAT_005304e8) = param_3;
  *(undefined4 *)(iVar3 + 8 + DAT_005304e8) = param_4;
  puVar1 = (undefined4 *)(iVar3 + 0x74 + DAT_005304e8);
  *puVar1 = param_8;
  puVar1[1] = param_9;
  puVar1[2] = param_10;
  puVar1 = (undefined4 *)(iVar3 + 0x50 + DAT_005304e8);
  *puVar1 = param_5;
  puVar1[1] = param_6;
  puVar1[2] = param_7;
  puVar1 = (undefined4 *)(iVar3 + 0x5c + DAT_005304e8);
  *puVar1 = 0;
  puVar1[1] = 0;
  puVar1[2] = 0;
  puVar1 = (undefined4 *)(iVar3 + 0x68 + DAT_005304e8);
  *puVar1 = 0;
  puVar1[1] = 0;
  puVar1[2] = 0;
  *(undefined1 *)(iVar3 + 0x90 + DAT_005304e8) = 1;
  FUN_004749d0(iVar3 + DAT_005304e8);
  FUN_00421cf0(iVar2,param_11,unaff_EDI);
  *(undefined4 *)(&DAT_004d07c8 + iVar4 * 0x10) = param_2;
  (&DAT_004d07c0)[iVar4 * 4] = 1;
  (&DAT_004d07c4)[iVar4 * 4] = 0;
  return iVar4;
}


