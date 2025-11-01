
const signupForm = document.getElementById('SignUpForm');
if (signupForm) {
    signupForm.addEventListener('submit', function (e) {
        e.preventDefault();
        const email = document.getElementById('email').value.trim();
        const username = document.getElementById('username').value.trim();
        const password = document.getElementById('password').value.trim();
        
        if (email && username && password) {
            
            localStorage.setItem('signupEmail', email);
            localStorage.setItem('signupUsername', username);
            localStorage.setItem('signupPassword', password);
            
            window.location.href = 'login.html';
        } else {
            alert('Please fill in all fields.');
        }
    });
}


const loginForm = document.getElementById('loginForm');
if (loginForm) {
    loginForm.addEventListener('submit', function (e) {
        e.preventDefault();
        const username = document.getElementById('username').value.trim();
        const password = document.getElementById('password').value.trim();
        
        const fixedUsername = "kritartha";
        const fixedPassword = "krit1234";
        
        const storedUsername = localStorage.getItem('signupUsername');
        const storedPassword = localStorage.getItem('signupPassword');
        
        if ((username === fixedUsername && password === fixedPassword) || 
            (username === storedUsername && password === storedPassword)) {
            
            localStorage.setItem('isLoggedIn', 'true');
            window.location.href = 'movie_review_blog.html';
        } else {
            alert('Invalid username or password.');
        }
    });
}
