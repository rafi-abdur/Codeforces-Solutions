    #include<bits/stdc++.h>
    using namespace std;
    #define optimize() ios_base :: sync_with_stdio(0);cin.tie(0);cout.tie(0);
    #define endl '\n'
    #define yes cout<< "YES\n"
    #define no cout<< "NO\n"
    #define set(n) fixed << setprecision(n)
    #define int long long int
    #define sqr(a) ((a)*(a))
    #define all(x) (x).begin(),(x).end()
    #define allr(x) (x).rbegin(),(x).rend()
    #define vi vector<int>
    #define pb push_back
    #define dbg(x) cout << #x << " : " << x << endl
    #define autoloop(x) for(auto u : x){cout << u << " ";}cout << endl;
    const int N = 9e7+123;
    #define For(a,b) for(int i = a ; i < b ; i++ )

    /* Custom Comparator 
    sort(vp.begin(),vp.end(),[](pair<ll,ll>&a,pair<ll,ll>&b){
    return (a.first-a.second)>(b.first-b.second);
    });
    */
    bool isPrime ( int n )
    {

    if ( n < 2 ) return false;
    else if (  n == 2 || n == 3 ) return true;
    else if ( n % 2 == 0 || n % 3 == 0 ) return false;

    for ( int i = 3 ; i * i <= n ; i += 2 )
    {
    if ( n % i == 0 ) return false;
    }

    return true;
    }

    vector<int> prime ;

    void  sieve ( ) 
    {
    vector<bool> flag ( N + 1 , true) ;
    flag[0] = flag [1] = false;


    for ( int i = 2 ; i <= N  ; i++ )
    {   
    if ( flag[i]){
    prime.pb (i);
    if ( i * i <= N )
    {
    for ( int j = 2*i ; j <= N  ; j += i )
    {
    flag[j] = false;
    }
    }
    }


    }

    //return flag;
    }

    void primeFact ( int n )
    {   
    for ( int i = 2 ; i * i  <= n ; i++ ) 
    {
    if ( n % i == 0 )
    {
    int cnt = 0 ;

    while (n%i == 0 ) 
    {
    cnt++; n /= i ; // 12 6 3 
    }
    cout << i << "^" << cnt << endl; // Total Divisor = ( a1 + 1 ) * ( a2 + 1 ) * ..

    }   
    }

    if ( n > 1 ) cout << n << "^" << 1 << endl;

    }

    int power ( int base  , int power  )
    {
    int result = 1;

    while (power)
    {
    if ( power % 2 )
    {
    result = result * base ; power--;
    }
    else 
    {
    base *= base  ;
    power/=2;
    }
    }
    return result;
    }


    void solve ()
    {     
        string s ;
        cin >> s ;

        stack<char> st ;

        for ( auto u : s )
        {
            if (st.empty())
            {
                st.push(u);
            }
            else 
            {
                if ( st.top() == u )
                {
                    st.pop();
                }
                else st.push(u);
            }
        }

        string ans = "" ;

        while (!st.empty())
        {
            ans+=st.top();
            st.pop();
        }
        reverse(all(ans));
        cout << ans << endl;
        
    }

    int32_t main()
    {

    optimize()


    int tc = 1 ;
    //cin >> tc ;

    for ( int i = 1 ; i <= tc ; i++ )
    {
            solve();
    }


    return 0; 
    }   