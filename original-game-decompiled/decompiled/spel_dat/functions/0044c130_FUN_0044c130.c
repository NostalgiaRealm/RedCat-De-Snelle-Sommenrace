
/* ==== FUN_0044c130 @ 0044c130 ==== 
 * signature: undefined __thiscall FUN_0044c130(void * this, int param_1)
 * body: 0044c130-0044c301
 */

void __thiscall FUN_0044c130(void *this,int param_1)

{
  int iVar1;
  int iVar2;
  void *this_00;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int local_10 [4];
  
  FUN_0042cd00(param_1,-1,3);
  if (param_1 == -1) {
    iVar6 = *(int *)(DAT_00509728 + 0x1c + DAT_005005b0 * 0xc4);
    iVar2 = DAT_005005b0;
  }
  else {
    iVar2 = *(int *)((int)&DAT_004a9264 + param_1 * 0x72);
    iVar6 = *(int *)(DAT_00509728 + 0x1c + iVar2 * 0xc4);
  }
  iVar2 = FUN_004151f0(iVar2);
  iVar4 = 0;
  do {
    if (iVar2 == 1) {
      if (iVar4 == 3) {
        iVar1 = *(int *)(DAT_00509728 + 0x1c + DAT_005005b0 * 0xc4);
        local_10[3] = iVar1 - iVar6;
        if (iVar1 < iVar6) {
          local_10[3] = local_10[3] + *(int *)(DAT_0050b470 + 8);
        }
      }
      else {
        iVar1 = *(int *)(DAT_00509728 + 0x1c + *(int *)((int)&DAT_004a9264 + iVar4 * 0x72) * 0xc4);
        iVar5 = iVar1 - iVar6;
        local_10[iVar4] = iVar5;
        if (iVar1 < iVar6) {
LAB_0044c262:
          local_10[iVar4] = *(int *)(DAT_0050b470 + 8) + iVar5;
        }
      }
    }
    else if (iVar4 == 3) {
      iVar1 = *(int *)(DAT_00509728 + 0x1c + DAT_005005b0 * 0xc4);
      local_10[3] = iVar6 - iVar1;
      if (iVar6 < iVar1) {
        local_10[3] = local_10[3] + *(int *)(DAT_0050b470 + 8);
      }
    }
    else {
      iVar1 = *(int *)(DAT_00509728 + 0x1c + *(int *)((int)&DAT_004a9264 + iVar4 * 0x72) * 0xc4);
      iVar5 = iVar6 - iVar1;
      local_10[iVar4] = iVar5;
      if (iVar6 < iVar1) goto LAB_0044c262;
    }
    iVar4 = iVar4 + 1;
    if (3 < iVar4) {
      iVar2 = 0;
      iVar6 = 10000;
      if (param_1 < 0) {
        param_1 = 3;
      }
      iVar4 = 0;
      piVar3 = local_10;
      do {
        if ((*piVar3 < iVar6) && (iVar4 != param_1)) {
          iVar6 = *piVar3;
          iVar2 = iVar4;
        }
        iVar4 = iVar4 + 1;
        piVar3 = piVar3 + 1;
      } while (iVar4 < 4);
      if (iVar2 == 3) {
        iVar2 = -1;
      }
      iVar4 = FUN_0044c3f0((int)this);
      this_00 = (void *)FUN_0044cb20();
      iVar4 = FUN_0044d2a0(this_00,iVar4);
      if (iVar4 < iVar6) {
        iVar2 = -2;
      }
      piVar3 = (int *)FUN_0044b640((int)this);
      iVar4 = 3;
      iVar6 = -2;
      *piVar3 = iVar2;
      piVar3 = (int *)FUN_0044b640((int)this);
      FUN_0042cd00(*piVar3,iVar6,iVar4);
      return;
    }
  } while( true );
}


