
/* ==== FUN_0044b9a0 @ 0044b9a0 ==== 
 * signature: int __thiscall FUN_0044b9a0(void * this, byte * param_1)
 * body: 0044b9a0-0044ba11
 */

int __thiscall FUN_0044b9a0(void *this,byte *param_1)

{
  byte bVar1;
  byte *pbVar2;
  int iVar3;
  int iVar4;
  byte *pbVar5;
  byte *pbVar6;
  bool bVar7;
  
  iVar4 = 0;
  if (*(int *)((int)this + 0x81c) < 1) {
    return 0;
  }
  pbVar5 = (byte *)((int)this + 0x1c);
  pbVar2 = param_1;
  pbVar6 = pbVar5;
LAB_0044b9bb:
  do {
    bVar1 = *pbVar2;
    bVar7 = bVar1 < *pbVar5;
    if (bVar1 == *pbVar5) {
      if (bVar1 != 0) {
        bVar1 = pbVar2[1];
        bVar7 = bVar1 < pbVar5[1];
        if (bVar1 != pbVar5[1]) goto LAB_0044b9df;
        pbVar5 = pbVar5 + 2;
        pbVar2 = pbVar2 + 2;
        if (bVar1 != 0) goto LAB_0044b9bb;
      }
      iVar3 = 0;
    }
    else {
LAB_0044b9df:
      iVar3 = (1 - (uint)bVar7) - (uint)(bVar7 != 0);
    }
    if (iVar3 == 0) {
      return 1 << ((byte)iVar4 & 0x1f);
    }
    iVar4 = iVar4 + 1;
    pbVar5 = pbVar6 + 0x40;
    pbVar2 = param_1;
    pbVar6 = pbVar5;
    if (*(int *)((int)this + 0x81c) <= iVar4) {
      return 0;
    }
  } while( true );
}


