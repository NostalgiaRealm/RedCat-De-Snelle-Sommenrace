
/* ==== FUN_004556f4 @ 004556f4 ==== 
 * signature: undefined4 __cdecl FUN_004556f4(byte * param_1, int * param_2)
 * body: 004556f4-00455950
 */

undefined4 __cdecl FUN_004556f4(byte *param_1,int *param_2)

{
  uint uVar1;
  FILE *pFVar2;
  int iVar3;
  byte bVar4;
  uint uVar5;
  ushort *puVar6;
  char local_43b;
  char local_43a;
  char local_439;
  undefined4 local_438;
  undefined4 local_434;
  undefined4 local_430;
  undefined4 local_42c;
  undefined2 local_428;
  uint local_424;
  uint local_420;
  byte local_41c [4];
  uint local_418;
  uint local_414;
  int local_410;
  uint local_40c;
  int local_408;
  byte local_404 [256];
  byte local_304 [260];
  byte local_200 [256];
  byte local_100 [256];
  
  FUN_00483530((byte *)s_TGA_save_from_surface____s___004bd948);
  FUN_004842a0(param_2,&local_414);
  FUN_00483530((byte *)s_Clean_TGA_header_004bd968);
  local_434 = 0;
  local_42c = CONCAT22((short)local_418,(short)local_414);
  uVar1 = local_414 & 0xffff;
  local_420 = local_418 & 0xffff;
  local_438 = 0x20000;
  local_430 = 0;
  local_428 = 0x2018;
  local_40c = uVar1;
  FUN_00491662(param_1,local_41c,local_404,local_200,local_100);
  FUN_004915d1(local_304,local_41c,local_404,&DAT_0050921c,&DAT_00509218);
  FUN_00455420((LPCSTR)local_304);
  pFVar2 = (FILE *)FUN_004906d1((LPCSTR)param_1,&DAT_004bd97c);
  if (pFVar2 == (FILE *)0x0) {
    FUN_00491574((byte *)s__s__d___tga_open__unable_to_open_004bd9b0);
    return 0xffffffff;
  }
  FUN_004905a7((char *)&local_438,1,0x12,(int *)pFVar2);
  FUN_004840d0(param_2);
  iVar3 = FUN_00483f60(param_2);
  local_410 = iVar3;
  if ((DAT_004c4d60 == 0x10) && (local_424 = 0, local_420 != 0)) {
    do {
      puVar6 = (ushort *)(local_424 * local_408 + iVar3);
      uVar5 = uVar1;
      for (; uVar5 != 0; uVar5 = uVar5 - 1) {
        uVar1 = (uint)*puVar6;
        puVar6 = puVar6 + 1;
        bVar4 = (byte)DAT_0053606c;
        local_43b = (char)((int)(uVar1 & DAT_0053605c) >> ((byte)DAT_0053607c & 0x1f)) <<
                    (bVar4 & 0x1f);
        local_43a = (char)((int)(uVar1 & DAT_00536060) >> ((byte)DAT_00536080 & 0x1f)) <<
                    (bVar4 & 0x1f);
        local_439 = (char)((int)(uVar1 & DAT_00536064) >> ((byte)DAT_00536084 & 0x1f)) <<
                    (bVar4 & 0x1f);
        FUN_004905a7(&local_439,1,1,(int *)pFVar2);
        FUN_004905a7(&local_43a,1,1,(int *)pFVar2);
        FUN_004905a7(&local_43b,1,1,(int *)pFVar2);
        iVar3 = local_410;
        uVar1 = local_40c;
      }
      local_424 = local_424 + 1;
    } while (local_424 != local_420);
  }
  FUN_00484090(param_2,iVar3);
  FUN_00490551(pFVar2);
  return 1;
}


