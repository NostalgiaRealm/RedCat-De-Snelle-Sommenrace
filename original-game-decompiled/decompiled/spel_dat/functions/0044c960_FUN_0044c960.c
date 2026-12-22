
/* ==== FUN_0044c960 @ 0044c960 ==== 
 * signature: undefined4 __thiscall FUN_0044c960(void * this, int param_1)
 * body: 0044c960-0044ca48
 */

uint __thiscall FUN_0044c960(void *this,int param_1)

{
  int iVar1;
  float fVar2;
  uint uVar3;
  float *pfVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  undefined4 local_1c;
  
  iVar7 = 0;
  local_1c = 0;
  uVar3 = (*(code *)**(undefined4 **)((int)this + 0x5c))();
  if (0 < (int)uVar3) {
    iVar1 = param_1 * 0x50 + 8;
    do {
      fVar2 = *(float *)(iVar1 + DAT_0050b3e0);
      pfVar4 = (float *)FUN_0044b590(iVar7 + *(int *)(*(int *)((int)this + 0x60) + 4));
      if (*pfVar4 == fVar2) {
        fVar2 = *(float *)(iVar1 + DAT_0050b3e0 + 8);
        iVar5 = FUN_0044b590(iVar7 + *(int *)(*(int *)((int)this + 0x60) + 4));
        if (*(float *)(iVar5 + 8) == fVar2) {
          piVar6 = (int *)FUN_0044b580(iVar7 + *(int *)(*(int *)((int)this + 0x60) + 4));
          if (*piVar6 == 2) {
            return CONCAT31((int3)((uint)piVar6 >> 8),1);
          }
        }
      }
      local_1c = local_1c + 1;
      iVar7 = iVar7 + 0x48;
      uVar3 = (*(code *)**(undefined4 **)((int)this + 0x5c))();
    } while (local_1c < (int)uVar3);
  }
  return uVar3 & 0xffffff00;
}


