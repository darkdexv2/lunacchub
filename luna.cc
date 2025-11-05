<!DOCTYPE html>
<html lang="en">
<head>
    <meta charset="UTF-8">
    <meta name="viewport" content="width=device-width, initial-scale=1.0">
    <title>Luna.cc Executor</title>
    <style>
        * {
            margin: 0;
            padding: 0;
            box-sizing: border-box;
        }

        body {
            font-family: -apple-system, BlinkMacSystemFont, 'Segoe UI', Roboto, sans-serif;
            background: #0a0a0a;
            color: #fff;
            line-height: 1.6;
            overflow-x: hidden;
        }

        .bg-gradient {
            position: fixed;
            width: 100%;
            height: 100%;
            top: 0;
            left: 0;
            z-index: -1;
            opacity: 0.3;
        }

        .gradient-blob {
            position: absolute;
            border-radius: 50%;
            filter: blur(100px);
            animation: float 20s infinite ease-in-out;
        }

        .blob-1 {
            width: 600px;
            height: 600px;
            background: linear-gradient(45deg, #1a1a1a, #2d2d2d);
            top: -250px;
            right: -150px;
            animation-delay: 0s;
        }

        .blob-2 {
            width: 500px;
            height: 500px;
            background: linear-gradient(45deg, #1f1f1f, #3a3a3a);
            bottom: -200px;
            left: -150px;
            animation-delay: 5s;
        }

        .blob-3 {
            width: 450px;
            height: 450px;
            background: linear-gradient(45deg, #252525, #404040);
            top: 50%;
            left: 50%;
            animation-delay: 10s;
        }

        @keyframes float {
            0%, 100% { transform: translate(0, 0) scale(1); }
            33% { transform: translate(60px, -60px) scale(1.15); }
            66% { transform: translate(-60px, 60px) scale(0.85); }
        }

        nav {
            display: flex;
            justify-content: space-between;
            align-items: center;
            padding: 24px 50px;
            border-bottom: 1px solid rgba(255, 255, 255, 0.05);
            backdrop-filter: blur(20px);
            background: rgba(15, 15, 15, 0.8);
            position: sticky;
            top: 0;
            z-index: 100;
            box-shadow: 0 4px 30px rgba(0, 0, 0, 0.5);
        }

        .logo {
            font-size: 24px;
            font-weight: 700;
            color: #fff;
            position: relative;
            letter-spacing: 1px;
            text-transform: uppercase;
        }

        .logo::after {
            content: '';
            position: absolute;
            bottom: -4px;
            left: 0;
            width: 0;
            height: 2px;
            background: linear-gradient(90deg, #666, #999);
            transition: width 0.4s ease;
        }

        .logo:hover::after {
            width: 100%;
        }

        .nav-right {
            display: flex;
            gap: 35px;
            align-items: center;
        }

        .nav-right a {
            color: #888;
            text-decoration: none;
            font-size: 14px;
            font-weight: 500;
            position: relative;
            transition: all 0.3s ease;
            letter-spacing: 0.5px;
        }

        .nav-right a::before {
            content: '';
            position: absolute;
            bottom: -6px;
            left: 0;
            width: 0;
            height: 2px;
            background: linear-gradient(90deg, #666, #999);
            transition: width 0.3s ease;
        }

        .nav-right a:hover {
            color: #fff;
        }

        .nav-right a:hover::before {
            width: 100%;
        }

        .discord-btn {
            background: linear-gradient(135deg, #2a2a2a, #3d3d3d);
            color: #fff !important;
            padding: 10px 24px;
            border-radius: 8px;
            font-weight: 600;
            box-shadow: 0 4px 20px rgba(0, 0, 0, 0.6);
            transition: all 0.3s ease;
            border: 1px solid rgba(255, 255, 255, 0.1);
        }

        .discord-btn::before {
            display: none;
        }

        .discord-btn:hover {
            transform: translateY(-2px);
            box-shadow: 0 8px 30px rgba(0, 0, 0, 0.8);
            background: linear-gradient(135deg, #3a3a3a, #4d4d4d);
            border-color: rgba(255, 255, 255, 0.2);
        }

        .hero {
            max-width: 1200px;
            margin: 0 auto;
            padding: 120px 50px;
            text-align: center;
            position: relative;
        }

        .version {
            display: inline-block;
            background: rgba(60, 60, 60, 0.3);
            border: 1px solid rgba(120, 120, 120, 0.4);
            padding: 8px 18px;
            border-radius: 25px;
            font-size: 13px;
            color: #b0b0b0;
            margin-bottom: 35px;
            animation: glow 2s infinite;
            font-weight: 600;
            letter-spacing: 1px;
        }

        @keyframes glow {
            0%, 100% { box-shadow: 0 0 10px rgba(100, 100, 100, 0.3); }
            50% { box-shadow: 0 0 25px rgba(140, 140, 140, 0.5); }
        }

        h1 {
            font-size: 72px;
            font-weight: 800;
            margin-bottom: 25px;
            letter-spacing: -3px;
            background: linear-gradient(135deg, #ffffff, #a0a0a0, #606060);
            -webkit-background-clip: text;
            -webkit-text-fill-color: transparent;
            animation: fadeIn 1s;
            text-transform: uppercase;
        }

        @keyframes fadeIn {
            from { opacity: 0; transform: translateY(30px); }
            to { opacity: 1; transform: translateY(0); }
        }

        .subtitle {
            font-size: 22px;
            color: #888;
            margin-bottom: 50px;
            max-width: 700px;
            margin-left: auto;
            margin-right: auto;
            animation: fadeIn 1s 0.2s backwards;
            line-height: 1.7;
            font-weight: 400;
        }

        .download-btn {
            display: inline-block;
            background: linear-gradient(135deg, #3a3a3a, #505050);
            color: #fff;
            padding: 16px 40px;
            border-radius: 8px;
            text-decoration: none;
            font-weight: 700;
            font-size: 16px;
            margin-top: 15px;
            box-shadow: 0 12px 35px rgba(0, 0, 0, 0.6);
            transition: all 0.3s ease;
            animation: fadeIn 1s 0.4s backwards;
            border: 1px solid rgba(255, 255, 255, 0.1);
            letter-spacing: 0.5px;
            text-transform: uppercase;
        }

        .download-btn:hover {
            transform: translateY(-4px);
            box-shadow: 0 18px 45px rgba(0, 0, 0, 0.8);
            background: linear-gradient(135deg, #4a4a4a, #606060);
            border-color: rgba(255, 255, 255, 0.2);
        }

        .features {
            max-width: 1200px;
            margin: 100px auto;
            padding: 0 50px;
            display: grid;
            grid-template-columns: repeat(3, 1fr);
            gap: 35px;
        }

        .feature {
            background: linear-gradient(145deg, rgba(25, 25, 25, 0.6), rgba(35, 35, 35, 0.4));
            border: 1px solid rgba(255, 255, 255, 0.06);
            padding: 35px;
            border-radius: 12px;
            transition: all 0.4s ease;
            position: relative;
            overflow: hidden;
            backdrop-filter: blur(10px);
        }

        .feature::before {
            content: '';
            position: absolute;
            top: 0;
            left: -100%;
            width: 100%;
            height: 100%;
            background: linear-gradient(90deg, transparent, rgba(100, 100, 100, 0.1), transparent);
            transition: left 0.6s ease;
        }

        .feature:hover::before {
            left: 100%;
        }

        .feature:hover {
            background: linear-gradient(145deg, rgba(35, 35, 35, 0.8), rgba(45, 45, 45, 0.6));
            border-color: rgba(255, 255, 255, 0.15);
            transform: translateY(-8px);
            box-shadow: 0 15px 40px rgba(0, 0, 0, 0.7);
        }

        .feature h3 {
            font-size: 20px;
            margin-bottom: 12px;
            font-weight: 700;
            position: relative;
            z-index: 1;
            color: #f0f0f0;
            letter-spacing: 0.5px;
        }

        .feature p {
            color: #999;
            font-size: 15px;
            line-height: 1.7;
            position: relative;
            z-index: 1;
        }

        .status {
            max-width: 1200px;
            margin: 80px auto;
            padding: 0 50px;
            text-align: center;
        }

        .status-box {
            background: linear-gradient(135deg, rgba(40, 40, 40, 0.4), rgba(50, 50, 50, 0.3));
            border: 1px solid rgba(120, 120, 120, 0.3);
            padding: 24px 40px;
            border-radius: 12px;
            display: inline-block;
            backdrop-filter: blur(15px);
            box-shadow: 0 8px 25px rgba(0, 0, 0, 0.5);
            font-weight: 500;
            font-size: 15px;
            letter-spacing: 0.5px;
        }

        .status-dot {
            display: inline-block;
            width: 10px;
            height: 10px;
            background: #888;
            border-radius: 50%;
            margin-right: 10px;
            box-shadow: 0 0 15px #888;
            animation: pulse 2s infinite;
        }

        @keyframes pulse {
            0%, 100% { opacity: 1; transform: scale(1); }
            50% { opacity: 0.6; transform: scale(1.3); }
        }

        footer {
            max-width: 1200px;
            margin: 120px auto 0;
            padding: 50px 50px;
            border-top: 1px solid rgba(255, 255, 255, 0.05);
            text-align: center;
            color: #555;
            font-size: 14px;
        }

        footer a {
            color: #888;
            text-decoration: none;
            transition: color 0.3s ease;
            font-weight: 600;
        }

        footer a:hover {
            color: #b0b0b0;
        }

        .particles {
            position: fixed;
            width: 100%;
            height: 100%;
            top: 0;
            left: 0;
            pointer-events: none;
            z-index: -1;
        }

        .particle {
            position: absolute;
            width: 3px;
            height: 3px;
            background: rgba(120, 120, 120, 0.4);
            border-radius: 50%;
            animation: particleFloat 15s infinite;
        }

        @keyframes particleFloat {
            0% {
                transform: translateY(0) translateX(0);
                opacity: 0;
            }
            10% {
                opacity: 0.8;
            }
            90% {
                opacity: 0.8;
            }
            100% {
                transform: translateY(-100vh) translateX(100px);
                opacity: 0;
            }
        }

        @media (max-width: 768px) {
            h1 {
                font-size: 48px;
            }
            
            .features {
                grid-template-columns: 1fr;
            }
            
            .nav-right {
                display: none;
            }

            nav {
                padding: 20px 30px;
            }

            .hero {
                padding: 80px 30px;
            }
        }
    </style>
</head>
<body>
    <div class="bg-gradient">
        <div class="gradient-blob blob-1"></div>
        <div class="gradient-blob blob-2"></div>
        <div class="gradient-blob blob-3"></div>
    </div>

    <div class="particles" id="particles"></div>

    <nav>
        <div class="logo">Luna.cc</div>
        <div class="nav-right">
            <a href="#features">Features</a>
            <a href="https://discord.gg/bxHRfxcQ" class="discord-btn" target="_blank">Discord</a>
        </div>
    </nav>

    <div class="hero">
        <div class="version">v1.0.4</div>
        <h1>Luna.cc</h1>
        <p class="subtitle">A powerful Roblox executor with 90% UNC support, custom Monaco editor, and modern WPF interface.</p>
        <a href="https://discord.gg/bxHRfxcQ" class="download-btn" target="_blank">Download</a>
    </div>

    <div class="status">
        <div class="status-box">
            <span class="status-dot"></span>
            <span>All systems operational</span>
        </div>
    </div>

    <div class="features" id="features">
        <div class="feature">
            <h3>WPF Interface</h3>
            <p>Modern Windows Presentation Foundation UI with smooth animations and intuitive design.</p>
        </div>

        <div class="feature">
            <h3>90% UNC Support</h3>
            <p>Run most Roblox scripts without compatibility issues. Constantly updated for better support.</p>
        </div>

        <div class="feature">
            <h3>Monaco Editor</h3>
            <p>Custom Monaco code editor with syntax highlighting and autocomplete features.</p>
        </div>

        <div class="feature">
            <h3>Settings Tab</h3>
            <p>Customize your executor with detailed settings for optimal performance.</p>
        </div>

        <div class="feature">
            <h3>Connection Status</h3>
            <p>Real-time connection indicators showing when you're connected or disconnected.</p>
        </div>

        <div class="feature">
            <h3>Script Workspace</h3>
            <p>Save and organize your scripts for quick access and reuse.</p>
        </div>
    </div>

    <footer>
        <p>© 2024 Luna.cc. Join our <a href="https://discord.gg/bxHRfxcQ" target="_blank">Discord</a> for support and updates.</p>
    </footer>

    <script>
        // Create particles
        const particlesContainer = document.getElementById('particles');
        for (let i = 0; i < 60; i++) {
            const particle = document.createElement('div');
            particle.className = 'particle';
            particle.style.left = Math.random() * 100 + '%';
            particle.style.animationDelay = Math.random() * 15 + 's';
            particle.style.animationDuration = (Math.random() * 10 + 10) + 's';
            particlesContainer.appendChild(particle);
        }

        // Smooth scroll
        document.querySelectorAll('a[href^="#"]').forEach(anchor => {
            anchor.addEventListener('click', function (e) {
                e.preventDefault();
                const target = document.querySelector(this.getAttribute('href'));
                if (target) {
                    target.scrollIntoView({ behavior: 'smooth' });
                }
            });
        });
    </script>
</body>
</html>
