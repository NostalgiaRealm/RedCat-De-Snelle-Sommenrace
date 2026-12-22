
/* ==== FUN_004086e0 @ 004086e0 ==== 
 * signature: undefined4 __thiscall FUN_004086e0(void * this, uint param_1, char param_2)
 * body: 004086e0-00408818
 */

uint __thiscall FUN_004086e0(void *this,uint param_1,char param_2)

{
  uint uVar1;
  char *pcVar2;
  undefined4 uVar3;
  
  uVar1 = FID_conflict_max_size(this);
  if (uVar1 < param_1) {
    FUN_004483c0();
  }
  if (((*(int *)((int)this + 4) != 0) &&
      (pcVar2 = (char *)FUN_00408820(*(int *)((int)this + 4)), *pcVar2 != '\0')) &&
     (pcVar2 = (char *)FUN_00408820(*(int *)((int)this + 4)), *pcVar2 != -1)) {
    if (param_1 == 0) {
      pcVar2 = (char *)FUN_00408820(*(int *)((int)this + 4));
      *pcVar2 = *pcVar2 + -1;
      uVar1 = FUN_00408560(this,'\0');
      return uVar1 & 0xffffff00;
    }
    uVar3 = FUN_00408880(this,param_1);
    return CONCAT31((int3)((uint)uVar3 >> 8),1);
  }
  if (param_1 == 0) {
    if (param_2 == '\0') {
      if (*(int *)((int)this + 4) != 0) {
        this = (void *)FUN_00408690(this,0);
      }
    }
    else {
      this = (void *)FUN_00408560(this,'\x01');
    }
    uVar1 = (uint)this & 0xffffff00;
  }
  else {
    if ((param_2 == '\0') ||
       ((*(uint *)((int)this + 0xc) < 0x20 && (param_1 <= *(uint *)((int)this + 0xc))))) {
      uVar3 = 0;
      if ((param_2 == '\0') && (*(uint *)((int)this + 0xc) < param_1)) {
        uVar3 = FUN_00408880(this,param_1);
      }
    }
    else {
      FUN_00408560(this,'\x01');
      uVar3 = FUN_00408880(this,param_1);
    }
    uVar1 = CONCAT31((int3)((uint)uVar3 >> 8),1);
  }
  return uVar1;
}


