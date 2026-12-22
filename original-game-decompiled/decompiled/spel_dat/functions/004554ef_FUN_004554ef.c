
/* ==== FUN_004554ef @ 004554ef ==== 
 * signature: undefined4 __cdecl FUN_004554ef(int param_1, byte * param_2)
 * body: 004554ef-004556f3
 */

undefined4 __cdecl FUN_004554ef(int param_1,byte *param_2)

{
  short sVar1;
  uint uVar2;
  FILE *pFVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  char *pcVar7;
  char local_42b;
  char local_42a;
  char local_429;
  undefined4 local_428;
  undefined4 local_424;
  undefined4 local_420;
  ushort local_41c;
  short sStack_41a;
  undefined1 local_418;
  undefined1 uStack_417;
  uint local_414;
  byte local_410 [4];
  int local_40c;
  uint local_408;
  byte local_404 [256];
  byte local_304 [260];
  byte local_200 [256];
  byte local_100 [256];
  
  FUN_00483530((byte *)s_TGA_save____s___004bd8b8);
  iVar6 = param_1 * 0xe;
  if ((&DAT_00509050)[iVar6] == '\0') {
    return 0;
  }
  FUN_00483530((byte *)s_Clean_TGA_header_004bd8cc);
  local_41c = (ushort)*(uint *)(&DAT_0050905a + iVar6);
  sVar1 = *(short *)(&DAT_0050905c + iVar6);
  uVar2 = *(uint *)(&DAT_0050905a + iVar6);
  local_424 = 0;
  local_428 = 0x20000;
  local_420 = 0;
  local_418 = 0x18;
  uStack_417 = 0x20;
  uVar4 = CONCAT12(0x18,sVar1) & 0xffff;
  sStack_41a = sVar1;
  local_408 = uVar4;
  FUN_00491662(param_2,local_410,local_404,local_100,local_200);
  FUN_004915d1(local_304,local_410,local_404,&DAT_00509214,&DAT_00509210);
  FUN_00455420((LPCSTR)local_304);
  pFVar3 = (FILE *)FUN_004906d1((LPCSTR)param_2,&DAT_004bd8e0);
  if (pFVar3 == (FILE *)0x0) {
    FUN_00491574((byte *)s__s__d___tga_open__unable_to_open_004bd914);
    return 0xffffffff;
  }
  FUN_004905a7((char *)&local_428,1,0x12,(int *)pFVar3);
  local_40c = *(int *)(&DAT_00509052 + iVar6);
  FUN_00483530((byte *)s_24_bit_004bd93c);
  local_414 = 0;
  if (sVar1 != 0) {
    do {
      pcVar7 = (char *)(local_40c + local_41c * local_414 * 3);
      for (uVar5 = uVar2 & 0xffff; uVar5 != 0; uVar5 = uVar5 - 1) {
        local_42b = *pcVar7;
        local_42a = pcVar7[1];
        local_429 = pcVar7[2];
        pcVar7 = pcVar7 + 3;
        FUN_004905a7(&local_429,1,1,(int *)pFVar3);
        FUN_004905a7(&local_42a,1,1,(int *)pFVar3);
        FUN_004905a7(&local_42b,1,1,(int *)pFVar3);
        uVar4 = local_408;
      }
      local_414 = local_414 + 1;
    } while (local_414 != uVar4);
  }
  FUN_00490551(pFVar3);
  return 1;
}


