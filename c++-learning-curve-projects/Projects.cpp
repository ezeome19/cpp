#include <iostream>
#include <tuple>
#include <fstream>
using namespace std;
 // helper: print element with index IDX of tuple with MAX elements
template <int IDX, int MAX, typename... Args>
    struct PRINT_TUPLE {
        static void print (std::ostream& strm, const std::tuple<Args...>& t) {
        strm << std::get<IDX>(t) << (IDX+1==MAX ? "" : ",");
        PRINT_TUPLE<IDX+1,MAX,Args...>::print(strm,t);
        }
};
 // partial specialization to end the recursion
template <int MAX, typename... Args>
    struct PRINT_TUPLE<MAX,MAX,Args...> {
        static void print (std::ostream& strm, const std::tuple<Args...>& t) {

        }
};
 // output operator for tuples
template <typename... Args>
    std::ostream& operator << (std::ostream& strm,const std::tuple<Args...>& t){
        strm << "[";
        PRINT_TUPLE<0,sizeof...(Args),Args...>::print(strm,t);
        return strm << "]";
}
int main()
{
    std::tuple <int,float,std::string> t(77,1.1,"more light");
    int i;
    float f;
    std::string s;
    std::tie(i,f,s) = t;
    cout<< t;
    // std::tie(i,std::ignore,s) = t; // assigns first and third value of t to i and s
    cout<<get<0>(t)<<" "<< get<1>(t)<<" "<< get<2>(t);

    return 0;
}

