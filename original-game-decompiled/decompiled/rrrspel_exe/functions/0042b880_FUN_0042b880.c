
/* ==== FUN_0042b880 @ 0042b880 ==== 
 * signature: undefined __stdcall FUN_0042b880(void)
 * body: 0042b880-0042ba1a
 */

void FUN_0042b880(void)

{
  int iVar1;
  int iVar2;
  uint local_38 [14];
  
  local_38[7] = 0xff960000;
  local_38[8] = 0xff960000;
  local_38[9] = 0xffff0000;
  local_38[10] = 0xffff0000;
  local_38[0xb] = 0xffff0000;
  local_38[0xc] = 0xa4ff0000;
  local_38[0xd] = 0xa4ff0000;
  local_38[0] = 0;
  local_38[1] = 0;
  local_38[2] = 0xfffffe0c;
  local_38[3] = 0;
  local_38[4] = 0;
  local_38[5] = 0;
  local_38[6] = 0xffffff4c;
  iVar2 = FUN_00458e50(&DAT_004e5e00,s_OBJ_LIGHT01_00494d90);
  iVar1 = DAT_004dd324 * 0x18;
  DAT_00494d84 = FUN_00421520(DAT_004dd320,iVar2,0,*(undefined4 *)(&DAT_0048bd38 + iVar1),
                              *(undefined4 *)(&DAT_0048bd3c + iVar1),
                              *(undefined4 *)(&DAT_0048bd40 + iVar1),
                              (float)(int)local_38[DAT_004dd324],0,0,local_38[DAT_004dd324 + 7]);
  iVar1 = DAT_004dd324 * 0x18;
  DAT_00494d88 = FUN_00421520(DAT_004dd320,iVar2,0,*(undefined4 *)(&DAT_0048bd44 + iVar1),
                              *(undefined4 *)(&DAT_0048bd48 + iVar1),
                              *(undefined4 *)(&DAT_0048bd4c + iVar1),
                              (float)(int)local_38[DAT_004dd324],0,0,local_38[DAT_004dd324 + 7]);
  return;
}


