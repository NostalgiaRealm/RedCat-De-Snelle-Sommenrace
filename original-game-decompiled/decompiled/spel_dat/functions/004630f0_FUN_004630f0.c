
/* ==== FUN_004630f0 @ 004630f0 ==== 
 * signature: undefined __thiscall FUN_004630f0(void * this, int * param_1, int param_2)
 * body: 004630f0-00463172
 */

void __thiscall FUN_004630f0(void *this,int *param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  undefined4 *puVar3;
  byte *pbVar4;
  uint uVar5;
  uint uVar6;
  byte *pbVar7;
  bool bVar8;
  bool bVar9;
  
  puVar3 = FUN_004638b0(this,param_2);
  if (puVar3 != *(undefined4 **)((int)this + 4)) {
    uVar1 = puVar3[5];
    pbVar4 = (byte *)puVar3[4];
    if (pbVar4 == (byte *)0x0) {
      pbVar4 = &DAT_004a054c;
    }
    uVar2 = *(uint *)(param_2 + 8);
    uVar6 = uVar2;
    if (uVar1 <= uVar2) {
      uVar6 = uVar1;
    }
    bVar8 = false;
    uVar5 = 0;
    bVar9 = true;
    pbVar7 = *(byte **)(param_2 + 4);
    do {
      if (uVar6 == 0) break;
      uVar6 = uVar6 - 1;
      bVar8 = *pbVar7 < *pbVar4;
      bVar9 = *pbVar7 == *pbVar4;
      pbVar7 = pbVar7 + 1;
      pbVar4 = pbVar4 + 1;
    } while (bVar9);
    if (!bVar9) {
      uVar5 = (1 - (uint)bVar8) - (uint)(bVar8 != 0);
    }
    if (uVar5 == 0) {
      if (uVar2 < uVar1) goto LAB_0046315b;
      uVar5 = (uint)(uVar2 != uVar1);
    }
    if (-1 < (int)uVar5) {
      *param_1 = (int)puVar3;
      return;
    }
  }
LAB_0046315b:
  *param_1 = (int)*(undefined4 **)((int)this + 4);
  return;
}


