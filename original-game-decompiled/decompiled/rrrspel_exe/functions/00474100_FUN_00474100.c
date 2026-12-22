
/* ==== FUN_00474100 @ 00474100 ==== 
 * signature: int __cdecl FUN_00474100(byte * param_1)
 * body: 00474100-0047418d
 */

int __cdecl FUN_00474100(byte *param_1)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  LPWSTR pWVar4;
  uint uVar5;
  byte *pbVar6;
  int *piVar7;
  byte *pbVar8;
  
  if (((DAT_0051d5d0 != (int *)0x0) ||
      (((DAT_0051d5d8 == 0 || (iVar2 = FUN_0047b1b0(), iVar2 == 0)) && (DAT_0051d5d0 != (int *)0x0))
      )) && (param_1 != (byte *)0x0)) {
    uVar3 = 0xffffffff;
    pbVar6 = (byte *)*DAT_0051d5d0;
    pbVar8 = param_1;
    do {
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      bVar1 = *pbVar8;
      pbVar8 = pbVar8 + 1;
    } while (bVar1 != 0);
    pWVar4 = (LPWSTR)(~uVar3 - 1);
    piVar7 = DAT_0051d5d0;
    if (pbVar6 != (byte *)0x0) {
      do {
        uVar5 = 0xffffffff;
        pbVar8 = pbVar6;
        do {
          if (uVar5 == 0) break;
          uVar5 = uVar5 - 1;
          bVar1 = *pbVar8;
          pbVar8 = pbVar8 + 1;
        } while (bVar1 != 0);
        if (((pWVar4 < (LPWSTR)(~uVar5 - 1)) && (*(byte *)((int)pWVar4 + (int)pbVar6) == 0x3d)) &&
           (iVar2 = FUN_0047b170(pbVar6,param_1,pWVar4), iVar2 == 0)) {
          return ~uVar3 + *piVar7;
        }
        pbVar6 = (byte *)piVar7[1];
        piVar7 = piVar7 + 1;
        if (pbVar6 == (byte *)0x0) {
          return 0;
        }
      } while( true );
    }
  }
  return 0;
}


