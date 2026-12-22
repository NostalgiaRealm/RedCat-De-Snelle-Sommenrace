
/* ==== FUN_0043cff0 @ 0043cff0 ==== 
 * signature: undefined __stdcall FUN_0043cff0(void)
 * body: 0043cff0-0043d064
 */

void FUN_0043cff0(void)

{
  undefined1 *puVar1;
  bool bVar2;
  undefined4 *puVar3;
  int iVar4;
  
  iVar4 = 0;
  if (0 < DAT_00508a20) {
    puVar3 = &DAT_00504928;
    do {
      puVar1 = (undefined1 *)*puVar3;
      bVar2 = FUN_0043e560(puVar1);
      if (bVar2) {
        FUN_0043eae0();
      }
      else if (*(code **)(&DAT_004b7278 + (int)puVar1 * 0x14) != (code *)0x0) {
        (**(code **)(&DAT_004b7278 + (int)puVar1 * 0x14))(iVar4);
      }
      iVar4 = iVar4 + 1;
      puVar3 = puVar3 + 0xd0;
    } while (iVar4 < DAT_00508a20);
  }
  FUN_00483530((byte *)s__s__d____Unloading_CPathControll_004b7564);
  iVar4 = FUN_0043dc40();
  FUN_0043e4f0(iVar4);
  return;
}


