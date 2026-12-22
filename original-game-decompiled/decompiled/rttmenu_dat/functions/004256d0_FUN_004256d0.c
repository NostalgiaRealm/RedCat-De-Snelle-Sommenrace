
/* ==== FUN_004256d0 @ 004256d0 ==== 
 * signature: undefined __cdecl FUN_004256d0(int param_1, int param_2, int param_3, byte * param_4)
 * body: 004256d0-004257b2
 */

void __cdecl FUN_004256d0(int param_1,int param_2,int param_3,byte *param_4)

{
  int *piVar1;
  byte bVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  
  bVar2 = *param_4;
  DAT_004734fc = param_3;
  DAT_004734f8 = param_2;
  do {
    if (bVar2 == 0) {
      DAT_004734f8 = param_2;
      return;
    }
    uVar4 = (uint)bVar2;
    iVar5 = DAT_004734f8;
    if ((int)uVar4 < *(int *)(DAT_00473514 + 100)) {
      piVar1 = (int *)(*(int *)(DAT_00473514 + 0x68) + uVar4 * 0xc);
      iVar5 = *piVar1;
      iVar3 = *(int *)(iVar5 + 4);
      if (uVar4 == 9) {
        DAT_004734f8 = DAT_004734f8 + DAT_0047350c + iVar3;
      }
      else if (uVar4 == 10) {
        iVar5 = DAT_00473508 + DAT_004734fc + *(int *)(iVar5 + 8);
        if (DAT_00463cbc <= iVar5) {
          DAT_004734f8 = param_2;
          return;
        }
        DAT_004734f8 = 0;
        DAT_004734fc = iVar5;
      }
      else {
        if (piVar1[2] == 1) {
          iVar5 = DAT_004734f8;
          DAT_004734f8 = param_2;
          FUN_00427970(param_1,uVar4,iVar5,DAT_004734fc,0);
        }
        DAT_004734f8 = DAT_004734f8 + DAT_0047350c + iVar3;
      }
      iVar5 = DAT_004734f8;
      param_2 = DAT_004734f8;
      if (DAT_00463cb8 < DAT_004734f8) {
        return;
      }
    }
    DAT_004734f8 = param_2;
    param_4 = param_4 + 1;
    bVar2 = *param_4;
    param_2 = DAT_004734f8;
    DAT_004734f8 = iVar5;
  } while( true );
}


