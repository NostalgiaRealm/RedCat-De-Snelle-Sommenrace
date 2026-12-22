
/* ==== FUN_0042b1c0 @ 0042b1c0 ==== 
 * signature: undefined __stdcall FUN_0042b1c0(void)
 * body: 0042b1c0-0042b35a
 */

void FUN_0042b1c0(void)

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
  iVar2 = FUN_004544bc(&DAT_004de4c8,s_OBJ_LIGHT01_0048dca8);
  iVar1 = DAT_004d5bec * 0x18;
  DAT_0048dc9c = FUN_00421000(DAT_004d5be8,iVar2,0,*(undefined4 *)(&DAT_00484c68 + iVar1),
                              *(undefined4 *)(&DAT_00484c6c + iVar1),
                              *(undefined4 *)(&DAT_00484c70 + iVar1),
                              (float)(int)local_38[DAT_004d5bec],0,0,local_38[DAT_004d5bec + 7]);
  iVar1 = DAT_004d5bec * 0x18;
  DAT_0048dca0 = FUN_00421000(DAT_004d5be8,iVar2,0,*(undefined4 *)(&DAT_00484c74 + iVar1),
                              *(undefined4 *)(&DAT_00484c78 + iVar1),
                              *(undefined4 *)(&DAT_00484c7c + iVar1),
                              (float)(int)local_38[DAT_004d5bec],0,0,local_38[DAT_004d5bec + 7]);
  return;
}


