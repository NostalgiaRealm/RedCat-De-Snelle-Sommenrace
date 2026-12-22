
/* ==== FUN_0040a940 @ 0040a940 ==== 
 * signature: uint __cdecl FUN_0040a940(undefined4 * param_1)
 * body: 0040a940-0040a988
 */

uint __cdecl FUN_0040a940(undefined4 *param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  
  iVar3 = 0;
  puVar2 = DAT_004a8888;
  if (DAT_004a8888 != param_1) {
    puVar2 = &DAT_004a8888;
    do {
      if (0x4a8f8f < (int)puVar2) break;
      piVar1 = puVar2 + 9;
      puVar2 = puVar2 + 9;
      iVar3 = iVar3 + 1;
    } while ((undefined4 *)*piVar1 != param_1);
  }
  if (iVar3 == 0x32) {
    return (uint)puVar2 & 0xffffff00;
  }
  (&DAT_004a8888)[iVar3 * 9] = (undefined4 *)0xffffffff;
  *(undefined4 *)(&DAT_004a888c + iVar3 * 0x24) = 0xffffffff;
  return CONCAT31((int3)((uint)(iVar3 * 0x24) >> 8),1);
}


