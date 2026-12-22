
/* ==== FUN_0043e2c0 @ 0043e2c0 ==== 
 * signature: undefined4 __cdecl FUN_0043e2c0(char * param_1, htmldata_record_t * param_2)
 * body: 0043e2c0-0043e34b
 */

uint __cdecl FUN_0043e2c0(char *param_1,htmldata_record_t *param_2)

{
  uint uVar1;
  c_htmldata *pcVar2;
  int iVar3;
  int *piVar4;
  int local_4;
  
  local_4 = 0;
  uVar1 = FUN_0043e200();
  if ((char)uVar1 != '\0') {
    piVar4 = &local_4;
    pcVar2 = (c_htmldata *)FUN_0043e1f0();
    iVar3 = c_htmldata::filename_to_primary_key(pcVar2,param_1,piVar4);
    if ((iVar3 != 0) && (local_4 != 0)) {
      iVar3 = local_4;
      pcVar2 = (c_htmldata *)FUN_0043e1f0();
      iVar3 = c_htmldata::load_record(pcVar2,iVar3,param_2);
      if (iVar3 == 0) {
        uVar1 = FUN_0043d8e0(s__s__d____Could_not_load_record_f_0046ab64);
        return uVar1 & 0xffffff00;
      }
      return CONCAT31((int3)((uint)iVar3 >> 8),1);
    }
    uVar1 = FUN_0043d8e0(s__s__d____HTML_file___s__does_not_0046ab3c);
  }
  return uVar1 & 0xffffff00;
}


