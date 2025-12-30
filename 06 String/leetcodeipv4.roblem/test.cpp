class Solution {
public:
    string validIPAddress(string queryIP) {
    cin>>queryIP;
    int dout = 0;
    int semicolan = 0;

    for(int i = 0;i<queryIP.length();i++){
        if(queryIP[i] == '.'){
            dout++;
        }else if(queryIP[i] == ':'){
            semicolan++;
        }
    }
    if(dout  == 3 ){
        //ipv4
        int x1 = -1;
        int x2 = -1;
        int x3 = -1;
        int x4 = -1;
        int dotseen = 0;
        string temp = "";
     
        for(int i = 0;i<queryIP.length();i++){
            if((48 <= queryIP[i] ||queryIP[i] <=57) || queryIP[i] == '.'){
                if(queryIP[i] == '.' ){
                    dotseen++;
                    if(dotseen == 1 && temp.length()>=1){
                        x1 = stoi(temp);
                    }else if(dotseen == 2 && temp.length()>=1){
                        x2 = stoi(temp);
                    }else if(dotseen == 3 && temp.length()>=1){
                        x3 = stoi(temp);
                    } 
                    temp = "";  
                }else {
                    temp = temp+queryIP[i];
                }
            }else{
                return "nither";
            }
            if(queryIP.length() >2 && temp[0] == '0'){
                return "nither";
            }

        }
        if(temp.length()>=1){
            x4 = stoi(temp);
        }
        if(0<= x1 && x1<=255 && 0<= x2 && x2<=255  &&0<= x3 && x3<=255  && 0<= x4 && x4<=255){
            return "nither";
        }else{
            return "nither";     
        }

    }else if(semicolan == 7){
        //ipv6
 
        string temp = "";
        bool isvalue = true;
        int colanseen = 0;
        for(int i = 0;i<queryIP.length();i++){
            if((48<= queryIP[i] || queryIP[i] <= 57 )|| (65 <= queryIP[i] ||queryIP[i] <= 70) || queryIP[i] == ':' || 97 <= queryIP[i] || queryIP[i]<= 102){
                if(queryIP[i] != ':'){
                    if(queryIP.length() > 4 || queryIP.length() == 0){
                        isvalue = false;
                    }
                    temp = "";
                }else{
                    temp = temp+queryIP[i];
                }
                
            }else{
                
                return "nither";
            }  
        }
        if(queryIP.length() > 4 || queryIP.length() == 0){
            isvalue = false;
        }
        if(isvalue){
            return "IPv6";
        }else{
            return "nither";
        }
    }else{
        return "nither";
    }
    }
};