// Reversible prefilters for gzip. Images use the PNG Sub byte predictor.
// PCM differences are split into high/low planes, one slab per channel.
// All arithmetic wraps at 8 or 16 bits, including the first sample.
export function unfilter(data,filters){
  if(!filters)return data;
  for(const [pos,count,channels,pcm] of filters){
    const end=pos+count;
    if(pos<0||end>data.length||channels<1||channels>4)throw Error('Ongeldige gegevens');
    if(!pcm){
      for(let p=pos+channels;p<end;p++)data[p]+=data[p-channels];
    }else{
      const tmp=data.slice(pos,end);
      const n=count/(2*channels);
      for(let c=0;c<channels;c++){
        let sample=0;
        for(let i=0,p=pos+c*2,q=c*n*2;i<n;i++,p+=channels*2,q++){
          sample+=tmp[q]|tmp[q+n]<<8;
          data[p]=sample;data[p+1]=sample>>>8;
        }
      }
    }
  }
  return data;
}
