
/* ==== FUN_00488e70 @ 00488e70 ==== 
 * signature: undefined __cdecl FUN_00488e70(int param_1, int param_2, int param_3, byte * param_4)
 * body: 00488e70-00488f52
 */

void __cdecl FUN_00488e70(int param_1,int param_2,int param_3,byte *param_4)

{
  int *piVar1;
  byte bVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  
  bVar2 = *param_4;
  DAT_005360b0 = param_3;
  DAT_005360ac = param_2;
  do {
    if (bVar2 == 0) {
      DAT_005360ac = param_2;
      return;
    }
    uVar4 = (uint)bVar2;
    iVar5 = DAT_005360ac;
    if ((int)uVar4 < *(int *)(DAT_005360c8 + 100)) {
      piVar1 = (int *)(*(int *)(DAT_005360c8 + 0x68) + uVar4 * 0xc);
      iVar5 = *piVar1;
      iVar3 = *(int *)(iVar5 + 4);
      if (uVar4 == 9) {
        DAT_005360ac = DAT_005360ac + DAT_005360c0 + iVar3;
      }
      else if (uVar4 == 10) {
        iVar5 = DAT_005360bc + DAT_005360b0 + *(int *)(iVar5 + 8);
        if (DAT_004c4d5c <= iVar5) {
          DAT_005360ac = param_2;
          return;
        }
        DAT_005360ac = 0;
        DAT_005360b0 = iVar5;
      }
      else {
        if (piVar1[2] == 1) {
          iVar5 = DAT_005360ac;
          DAT_005360ac = param_2;
          FUN_00488630(param_1,uVar4,iVar5,DAT_005360b0,0);
        }
        DAT_005360ac = DAT_005360ac + DAT_005360c0 + iVar3;
      }
      iVar5 = DAT_005360ac;
      param_2 = DAT_005360ac;
      if (DAT_004c4d58 < DAT_005360ac) {
        return;
      }
    }
    DAT_005360ac = param_2;
    param_4 = param_4 + 1;
    bVar2 = *param_4;
    param_2 = DAT_005360ac;
    DAT_005360ac = iVar5;
  } while( true );
}


