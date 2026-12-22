
/* ==== FUN_0043d8b0 @ 0043d8b0 ==== 
 * signature: undefined __stdcall FUN_0043d8b0(void)
 * body: 0043d8b0-0043d9b5
 */

void FUN_0043d8b0(void)

{
  undefined1 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  bool bVar8;
  
  iVar2 = DAT_00508a20;
  iVar7 = DAT_005005cc;
  iVar4 = DAT_005001ee;
  bVar8 = DAT_004b7380 != DAT_005005cc;
  DAT_004b7380 = DAT_005005cc;
  if (bVar8) {
    if (DAT_00508a24 != DAT_005001ee) {
      if (0 < DAT_00508a20) {
        puVar3 = &DAT_00504c58;
        iVar5 = DAT_00508a20;
        do {
          *puVar3 = 0;
          puVar3 = puVar3 + 0xd0;
          iVar5 = iVar5 + -1;
        } while (iVar5 != 0);
      }
      DAT_00508a24 = iVar4;
    }
    iVar5 = 0;
    if (0 < iVar2) {
      piVar6 = &DAT_00504c58;
      do {
        if ((((piVar6[-0xce] != 0) && (piVar6[-0xce] == iVar7)) &&
            ((piVar6[-0xcb] == iVar4 + 1 || (piVar6[-0xcb] == 0)))) && (*piVar6 == 0)) {
          puVar1 = (undefined1 *)piVar6[-0xcc];
          bVar8 = FUN_0043e560(puVar1);
          if (bVar8) {
            iVar4 = FUN_0043e6a0(iVar5);
          }
          else {
            if (((int)puVar1 < 0) || (0xd < (int)puVar1)) {
              FUN_00483730((byte *)s__s___d__Incorrect_path_type___d_004b78d0);
            }
            if (*(code **)(&DAT_004b726c + (int)puVar1 * 0x14) == (code *)0x0) goto LAB_0043d99d;
            iVar4 = (**(code **)(&DAT_004b726c + (int)puVar1 * 0x14))(iVar5);
          }
          if (iVar4 != 0) {
            *piVar6 = *piVar6 + 1;
          }
        }
LAB_0043d99d:
        iVar5 = iVar5 + 1;
        piVar6 = piVar6 + 0xd0;
        iVar4 = DAT_005001ee;
        iVar7 = DAT_005005cc;
      } while (iVar5 < DAT_00508a20);
    }
  }
  return;
}


