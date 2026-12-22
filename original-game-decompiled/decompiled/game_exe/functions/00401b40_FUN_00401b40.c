
/* ==== FUN_00401b40 @ 00401b40 ==== 
 * signature: undefined4 __cdecl FUN_00401b40(int param_1)
 * body: 00401b40-00401b8d
 */

undefined4 __cdecl FUN_00401b40(int param_1)

{
  float fVar1;
  float fVar2;
  int iVar3;
  
  iVar3 = DAT_004de6c8 + *(int *)(&DAT_004a0a30 + param_1 * 0x6c) * 0xb0;
  fVar1 = *(float *)(iVar3 + 0x84);
  fVar2 = *(float *)(iVar3 + 0x7c);
  if (fVar2 * fVar2 + fVar1 * fVar1 < 20.0) {
    return 1;
  }
  return 0;
}


