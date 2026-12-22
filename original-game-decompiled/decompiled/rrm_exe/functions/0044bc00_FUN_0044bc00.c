
/* ==== FUN_0044bc00 @ 0044bc00 ==== 
 * signature: undefined * __cdecl FUN_0044bc00(byte * param_1)
 * body: 0044bc00-0044bcf3
 */

undefined * __cdecl FUN_0044bc00(byte *param_1)

{
  byte *pbVar1;
  byte bVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  byte *pbVar6;
  undefined **ppuVar7;
  byte local_10 [12];
  
  if (param_1 != (byte *)0x0) {
    iVar3 = lstrlenA((LPCSTR)param_1);
    FUN_0044dd90();
    MultiByteToWideChar(0,0,(LPCSTR)param_1,-1,(LPWSTR)&stack0xffffffe4,iVar3 + 1);
  }
  iVar3 = FUN_0044f590((short *)&DAT_0047d6d4);
  if (iVar3 == 0) {
    FUN_0044e8e2(param_1,(byte *)0x0,(byte *)0x0,(byte *)0x0,local_10);
    pbVar6 = local_10;
    bVar2 = local_10[0];
    while (bVar2 != 0) {
      uVar4 = FUN_0044ec58((void *)(int)(char)bVar2,(uint)(int)(char)bVar2);
      *pbVar6 = (byte)uVar4;
      pbVar1 = pbVar6 + 1;
      pbVar6 = pbVar6 + 1;
      bVar2 = *pbVar1;
    }
    pbVar6 = local_10;
    if (local_10[0] == 0x2e) {
      pbVar6 = local_10 + 1;
    }
    iVar3 = 0;
    ppuVar7 = &PTR_DAT_00474b40;
    do {
      if ((*ppuVar7 != (char *)0x0) && (iVar5 = __strcmpi((char *)pbVar6,*ppuVar7), iVar5 == 0)) {
        return (&PTR_u_image_gif_00474b44)[iVar3 * 2];
      }
      ppuVar7 = ppuVar7 + 2;
      iVar3 = iVar3 + 1;
    } while (ppuVar7 < u_text_plain_00474b88);
    FUN_004265ba((byte *)s__s__d____Couldn_t_find_a_mime_ty_00474c48);
  }
  return &DAT_0047d6d4;
}


