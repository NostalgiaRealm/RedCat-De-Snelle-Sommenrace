
/* ==== FUN_00425a50 @ 00425a50 ==== 
 * signature: undefined4 __cdecl FUN_00425a50(char * param_1, htmldata_record_t * param_2)
 * body: 00425a50-00425ad5
 */

uint __cdecl FUN_00425a50(char *param_1,htmldata_record_t *param_2)

{
  uint uVar1;
  c_htmldata *pcVar2;
  int iVar3;
  int *piVar4;
  int local_4;
  
  local_4 = 0;
  uVar1 = FUN_00425a00();
  if ((char)uVar1 != '\0') {
    piVar4 = &local_4;
    pcVar2 = (c_htmldata *)FUN_004259f0();
    iVar3 = c_htmldata::filename_to_primary_key(pcVar2,param_1,piVar4);
    if ((iVar3 != 0) && (local_4 != 0)) {
      iVar3 = local_4;
      pcVar2 = (c_htmldata *)FUN_004259f0();
      iVar3 = c_htmldata::load_record(pcVar2,iVar3,param_2);
      if (iVar3 == 0) {
        uVar1 = FUN_00449d60(s__s__d____Could_not_load_record_f_00468304);
        return uVar1 & 0xffffff00;
      }
      return CONCAT31((int3)((uint)iVar3 >> 8),1);
    }
    uVar1 = FUN_00449d60(s__s__d____HTML_file___s__does_not_004682dc);
  }
  return uVar1 & 0xffffff00;
}


