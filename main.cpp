#include <iostream>
#include <string>

#include "gen/protobuf.pb.h"

int main()
{
    protobuffer::UserInfo user;
    user.set_userid(1234);
    auto *personal = user.mutable_personal();
    personal->set_name("Sub");
    personal->set_age(41);

    // encode
    std::string bytes;
    if (!user.SerializeToString(&bytes))
    {
        std::cerr << "encoding failed\n";
        return 1;
    }

    // decode
    protobuffer::UserInfo decoded;
    if (!decoded.ParseFromString(bytes))
    {
        std::cerr << "decoding failed\n";
        return 1;
    }

    std::cout << decoded.DebugString() << "\n";
    return 0;
}
