
/* ==== FUN_00422ae0 @ 00422ae0 ==== 
 * signature: undefined __stdcall FUN_00422ae0(void)
 * body: 00422ae0-00422d01
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00422ae0(void)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  iVar1 = DAT_004dcf04 * 0x10;
  DAT_004afe40 = (float)*(int *)(&DAT_00490f08 + iVar1);
  _DAT_004afe50 = 0xffffff;
  _DAT_004afe60 = ((float)*(int *)(&DAT_00490f10 + iVar1) - DAT_004afe40) * 0.7 + DAT_004afe40;
  DAT_004afe44 = (float)*(int *)(&DAT_00490f0c + iVar1);
  _DAT_004afe84 =
       ((float)*(int *)(&DAT_00490f14 + iVar1) - (float)*(int *)(&DAT_00490f0c + iVar1)) * 0.7 +
       DAT_004afe44;
  _DAT_004afe64 = DAT_004afe44;
  _DAT_004afe68 = 0;
  _DAT_004afe6c = 0x3f800000;
  _DAT_004afe78 = 0x3f800000;
  _DAT_004afe7c = 0;
  _DAT_004afe88 = 0;
  _DAT_004afe8c = 0x3f800000;
  _DAT_004afe54 = 0xff000000;
  _DAT_004afe48 = 0;
  _DAT_004afe4c = 0x3f800000;
  _DAT_004afe58 = 0;
  _DAT_004afe5c = 0;
  _DAT_004afe70 = 0xffffff;
  _DAT_004afe74 = 0xff000000;
  _DAT_004afe90 = 0xffffff;
  _DAT_004afe98 = 0x3f800000;
  _DAT_004afe9c = 0x3f800000;
  _DAT_004afe94 = 0xff000000;
  _DAT_004afeb4 = 0xff000000;
  _DAT_004afea8 = 0;
  _DAT_004afeac = 0x3f800000;
  _DAT_004afeb8 = 0;
  _DAT_004afeb0 = 0xffffff;
  _DAT_004afebc = 0x3f800000;
  _DAT_004afe30 = (_DAT_004afe60 - DAT_004afe40) * 0.5 + DAT_004afe40;
  _DAT_004afe38 = (_DAT_004afe84 - DAT_004afe44) * 0.5 + DAT_004afe44;
  puVar2 = &DAT_004afe40;
  puVar3 = &DAT_004afec8;
  _DAT_004afe80 = _DAT_004afe60;
  _DAT_004afea0 = DAT_004afe40;
  _DAT_004afea4 = _DAT_004afe84;
  for (iVar1 = 0x20; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  return;
}


