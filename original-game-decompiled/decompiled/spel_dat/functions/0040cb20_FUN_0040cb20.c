
/* ==== FUN_0040cb20 @ 0040cb20 ==== 
 * signature: undefined __thiscall FUN_0040cb20(void * this, int param_1)
 * body: 0040cb20-0040ccd6
 */

/* WARNING: Removing unreachable block (ram,0x0040cc8f) */
/* WARNING: Removing unreachable block (ram,0x0040cca6) */
/* WARNING: Removing unreachable block (ram,0x0040ccb5) */
/* WARNING: Removing unreachable block (ram,0x0040ccbe) */

void __thiscall FUN_0040cb20(void *this,int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  undefined4 *puVar5;
  int *piVar6;
  int *piVar7;
  
  iVar1 = FUN_0040caa0(this,param_1);
  if ((char)iVar1 == '\0') {
    piVar7 = *(int **)((int)this + 8);
    if (*(int *)((int)this + 0xc) - (int)piVar7 >> 2 == 0) {
      iVar1 = *(int *)((int)this + 4);
      if ((iVar1 == 0) || (uVar4 = (int)piVar7 - iVar1 >> 2, uVar4 < 2)) {
        uVar4 = 1;
      }
      if (iVar1 == 0) {
        iVar1 = 0;
      }
      else {
        iVar1 = (int)piVar7 - iVar1 >> 2;
      }
      iVar1 = iVar1 + uVar4;
      iVar2 = iVar1;
      if (iVar1 < 0) {
        iVar2 = 0;
      }
      puVar3 = operator_new(iVar2 * 4);
      puVar5 = puVar3;
      for (piVar6 = *(int **)((int)this + 4); piVar6 != piVar7; piVar6 = piVar6 + 1) {
        FUN_0040cde0(puVar5,piVar6);
        puVar5 = puVar5 + 1;
      }
      FUN_0040cdb0(puVar5,1,&param_1);
      FUN_0040cd80(piVar7,*(undefined4 **)((int)this + 8),puVar5 + 1);
      FUN_0040cd70();
      FUN_0048f970(*(LPVOID *)((int)this + 4));
      iVar2 = *(int *)((int)this + 4);
      *(undefined4 **)((int)this + 0xc) = puVar3 + iVar1;
      if (iVar2 == 0) {
        *(undefined4 **)((int)this + 4) = puVar3;
        *(undefined4 **)((int)this + 8) = puVar3 + 1;
        return;
      }
      *(undefined4 **)((int)this + 4) = puVar3;
      *(undefined4 **)((int)this + 8) = puVar3 + (*(int *)((int)this + 8) - iVar2 >> 2) + 1;
      return;
    }
    FUN_0040cd80(piVar7,piVar7,piVar7 + 1);
    FUN_0040cdb0(*(undefined4 **)((int)this + 8),
                 1 - ((int)*(undefined4 **)((int)this + 8) - (int)piVar7 >> 2),&param_1);
    piVar6 = *(int **)((int)this + 8);
    if (piVar7 != piVar6) {
      do {
        *piVar7 = param_1;
        piVar7 = piVar7 + 1;
      } while (piVar7 != piVar6);
      *(int *)((int)this + 8) = *(int *)((int)this + 8) + 4;
      return;
    }
    *(int *)((int)this + 8) = *(int *)((int)this + 8) + 4;
  }
  return;
}


