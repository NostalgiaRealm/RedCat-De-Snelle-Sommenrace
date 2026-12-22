
/* ==== FUN_0044c1a0 @ 0044c1a0 ==== 
 * signature: int __thiscall FUN_0044c1a0(void * this, byte * param_1)
 * body: 0044c1a0-0044c228
 */

int __thiscall FUN_0044c1a0(void *this,byte *param_1)

{
  byte bVar1;
  int iVar2;
  byte *pbVar3;
  int iVar4;
  byte *pbVar5;
  byte *pbVar6;
  int iVar7;
  bool bVar8;
  
  iVar2 = *(int *)((int)this + 0x10);
  if (iVar2 != 0) {
    iVar7 = 0;
    if (0 < *(int *)((int)this + 0x14)) {
      pbVar5 = (byte *)(iVar2 + 0x104);
      pbVar3 = param_1;
      pbVar6 = pbVar5;
LAB_0044c1c5:
      do {
        bVar1 = *pbVar3;
        bVar8 = bVar1 < *pbVar5;
        if (bVar1 == *pbVar5) {
          if (bVar1 != 0) {
            bVar1 = pbVar3[1];
            bVar8 = bVar1 < pbVar5[1];
            if (bVar1 != pbVar5[1]) goto LAB_0044c1e9;
            pbVar5 = pbVar5 + 2;
            pbVar3 = pbVar3 + 2;
            if (bVar1 != 0) goto LAB_0044c1c5;
          }
          iVar4 = 0;
        }
        else {
LAB_0044c1e9:
          iVar4 = (1 - (uint)bVar8) - (uint)(bVar8 != 0);
        }
        if (iVar4 == 0) {
          return iVar2 + iVar7 * 0x21c;
        }
        iVar7 = iVar7 + 1;
        pbVar5 = pbVar6 + 0x21c;
        pbVar3 = param_1;
        pbVar6 = pbVar5;
        if (*(int *)((int)this + 0x14) <= iVar7) {
          return 0;
        }
      } while( true );
    }
  }
  return 0;
}


