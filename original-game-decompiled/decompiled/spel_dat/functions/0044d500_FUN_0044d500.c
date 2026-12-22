
/* ==== FUN_0044d500 @ 0044d500 ==== 
 * signature: undefined __thiscall FUN_0044d500(void * this, undefined4 * param_1, uint param_2, undefined4 * param_3)
 * body: 0044d500-0044d850
 */

void __thiscall FUN_0044d500(void *this,undefined4 *param_1,uint param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  void *this_00;
  
  puVar7 = *(undefined4 **)((int)this + 8);
  if (param_2 <= (uint)((*(int *)((int)this + 0xc) - (int)puVar7) / 0x48)) {
    if (param_2 <= (uint)(((int)puVar7 - (int)param_1) / 0x48)) {
      if (param_2 != 0) {
        puVar6 = puVar7;
        for (puVar3 = puVar7 + param_2 * -0x12; puVar3 != puVar7; puVar3 = puVar3 + 0x12) {
          FUN_0044d860(puVar6,puVar3);
          puVar6 = puVar6 + 0x12;
        }
        this_00 = *(void **)((int)this + 8);
        puVar7 = (undefined4 *)((int)this_00 + param_2 * -0x48);
        while (param_1 != puVar7) {
          puVar7 = puVar7 + -0x12;
          this_00 = (void *)((int)this_00 + -0x48);
          FUN_0044da30(this_00,puVar7);
        }
        if (param_1 != param_1 + param_2 * 0x12) {
          puVar7 = param_1 + 2;
          do {
            puVar7[-2] = *param_3;
            puVar7[-1] = param_3[1];
            *puVar7 = param_3[2];
            puVar7[1] = param_3[3];
            puVar7[2] = param_3[4];
            puVar7[3] = param_3[5];
            puVar7[4] = param_3[6];
            puVar7[5] = param_3[7];
            puVar7[6] = param_3[8];
            puVar7[7] = param_3[9];
            puVar7[8] = param_3[10];
            puVar7[9] = param_3[0xb];
            puVar7[10] = param_3[0xc];
            puVar7[0xb] = param_3[0xd];
            FUN_0042b7e0(puVar7 + 0xc,param_3 + 0xe,0,0xffffffff);
            puVar6 = puVar7 + 0x10;
            puVar7 = puVar7 + 0x12;
          } while (puVar6 != param_1 + param_2 * 0x12);
        }
        *(int *)((int)this + 8) = *(int *)((int)this + 8) + param_2 * 0x48;
      }
      return;
    }
    puVar6 = param_1 + param_2 * 0x12;
    for (puVar3 = param_1; puVar3 != puVar7; puVar3 = puVar3 + 0x12) {
      FUN_0044d860(puVar6,puVar3);
      puVar6 = puVar6 + 0x12;
    }
    puVar7 = *(undefined4 **)((int)this + 8);
    for (iVar5 = param_2 - ((int)puVar7 - (int)param_1) / 0x48; iVar5 != 0; iVar5 = iVar5 + -1) {
      FUN_0044d860(puVar7,param_3);
      puVar7 = puVar7 + 0x12;
    }
    puVar7 = *(undefined4 **)((int)this + 8);
    for (; param_1 != puVar7; param_1 = param_1 + 0x12) {
      FUN_0044da30(param_1,param_3);
    }
    *(uint *)((int)this + 8) = *(int *)((int)this + 8) + param_2 * 0x48;
    return;
  }
  iVar5 = *(int *)((int)this + 4);
  if ((iVar5 == 0) || (uVar4 = ((int)puVar7 - iVar5) / 0x48, uVar4 <= param_2)) {
    uVar4 = param_2;
  }
  if (iVar5 == 0) {
    iVar5 = 0;
  }
  else {
    iVar5 = ((int)puVar7 - iVar5) / 0x48;
  }
  iVar5 = iVar5 + uVar4;
  iVar2 = iVar5;
  if (iVar5 < 0) {
    iVar2 = 0;
  }
  puVar3 = operator_new(iVar2 * 0x48);
  puVar7 = puVar3;
  for (puVar6 = *(undefined4 **)((int)this + 4); uVar4 = param_2, puVar1 = puVar7, puVar6 != param_1
      ; puVar6 = puVar6 + 0x12) {
    FUN_0044d860(puVar7,puVar6);
    puVar7 = puVar7 + 0x12;
  }
  for (; uVar4 != 0; uVar4 = uVar4 - 1) {
    FUN_0044d860(puVar1,param_3);
    puVar1 = puVar1 + 0x12;
  }
  puVar7 = puVar7 + param_2 * 0x12;
  puVar6 = *(undefined4 **)((int)this + 8);
  for (; param_1 != puVar6; param_1 = param_1 + 0x12) {
    FUN_0044d860(puVar7,param_1);
    puVar7 = puVar7 + 0x12;
  }
  puVar7 = *(undefined4 **)((int)this + 8);
  for (puVar6 = *(undefined4 **)((int)this + 4); puVar6 != puVar7; puVar6 = puVar6 + 0x12) {
    FUN_0044a520(puVar6);
  }
  FUN_0048f970(*(LPVOID *)((int)this + 4));
  iVar2 = *(int *)((int)this + 4);
  *(undefined4 **)((int)this + 0xc) = puVar3 + iVar5 * 0x12;
  if (iVar2 != 0) {
    *(undefined4 **)((int)this + 4) = puVar3;
    *(undefined4 **)((int)this + 8) =
         puVar3 + (param_2 + (*(int *)((int)this + 8) - iVar2) / 0x48) * 0x12;
    return;
  }
  *(undefined4 **)((int)this + 4) = puVar3;
  *(undefined4 **)((int)this + 8) = puVar3 + param_2 * 0x12;
  return;
}


