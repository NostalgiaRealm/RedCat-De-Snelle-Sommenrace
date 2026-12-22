
/* ==== FUN_0040c500 @ 0040c500 ==== 
 * signature: undefined4 __cdecl FUN_0040c500(int param_1, float param_2)
 * body: 0040c500-0040c61c
 */

undefined4 __cdecl FUN_0040c500(int param_1,float param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  float *pfVar4;
  longlong lVar5;
  float local_c [2];
  undefined4 local_4;
  
  iVar1 = FUN_0040f290(param_1,&DAT_004a1940);
  if ((iVar1 < 1) || (param_1 = 0, iVar1 < 1)) {
    return 0;
  }
  pfVar4 = (float *)&DAT_004a1940;
  iVar3 = DAT_004de6c8;
  do {
    if (*pfVar4 != param_2) {
      iVar2 = (int)*pfVar4 * 0xb0;
      local_c[0] = *(float *)(DAT_005054c0 + *(int *)(iVar2 + 8 + iVar3) * 0xa9 + 0x50);
      local_4 = *(undefined4 *)(DAT_005054c0 + *(int *)(iVar2 + 8 + iVar3) * 0xa9 + 0x58);
      lVar5 = FUN_00401660(param_2,local_c);
      iVar3 = DAT_004de6c8;
      if ((((int)lVar5 < 0x400) || (0xc00 < (int)lVar5)) &&
         (*(float *)((int)*pfVar4 * 0xb0 + 0x84 + DAT_004de6c8) <
          *(float *)((int)param_2 * 0xb0 + 0x84 + DAT_004de6c8))) {
        return 1;
      }
    }
    param_1 = param_1 + 1;
    pfVar4 = pfVar4 + 1;
    if (iVar1 <= param_1) {
      return 0;
    }
  } while( true );
}


