
/* ==== FUN_00411660 @ 00411660 ==== 
 * signature: int __cdecl FUN_00411660(int param_1)
 * body: 00411660-00411707
 */

int __cdecl FUN_00411660(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = FUN_00411110(param_1);
  if (-1 < iVar2) {
    return -2;
  }
  iVar3 = FUN_00411140();
  iVar2 = DAT_00509728;
  if (-1 < iVar3) {
    (&DAT_004cb718)[iVar3 * 6] = param_1;
    iVar1 = DAT_00500246;
    (&DAT_004cb71c)[iVar3 * 6] = *(undefined4 *)(iVar2 + 0x1c + param_1 * 0xc4);
    (&DAT_004cb728)[iVar3 * 6] = 1;
    if (iVar1 != 1) {
      (&DAT_004cb72c)[iVar3 * 6] = 1;
      iVar2 = FUN_004688e0((&DAT_004cb718)[iVar3 * 6],1);
      (&DAT_004cb720)[iVar3 * 6] = iVar2;
      return iVar3;
    }
    (&DAT_004cb72c)[iVar3 * 6] = 0xffffffff;
    iVar2 = FUN_004688e0((&DAT_004cb718)[iVar3 * 6],0);
    (&DAT_004cb720)[iVar3 * 6] = iVar2;
  }
  return iVar3;
}


